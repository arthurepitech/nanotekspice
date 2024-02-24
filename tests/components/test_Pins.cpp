/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_Pins
*/

#include "../../include/components/Pins.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include <memory>

using namespace nts;

Test(PinConstructor, Pin) {
    Pin pin(Undefined, "pin1");
    cr_assert_eq(pin.getState(), Undefined);
    cr_assert_str_eq(pin.getName().c_str(), "pin1");
}

Test(PinConnect, ConnectTwoPins) {
    auto pin1 = std::make_shared<Pin>(Undefined, "pin1");
    auto pin2 = std::make_shared<Pin>(Undefined, "pin2");

    pin1->connect(pin2);
    auto connections1 = pin1->getConnections();
    auto connections2 = pin2->getConnections();

    cr_assert_neq(std::find_if(connections1.begin(), connections1.end(),
        [&](const std::weak_ptr<Pin>& ptr) { return ptr.lock() == pin2; }), connections1.end());
    cr_assert_neq(std::find_if(connections2.begin(), connections2.end(),
        [&](const std::weak_ptr<Pin>& ptr) { return ptr.lock() == pin1; }), connections2.end());
}

Test(PinUpdateState, UpdatePinState) {
    Pin pin(False, "pin");
    pin.updateState(True);
    cr_assert_eq(pin.getState(), True);
}

Test(PinStatePropagation, StatePropagationThroughConnectedPins) {
    auto pin1 = std::make_shared<Pin>(False, "pin1");
    auto pin2 = std::make_shared<Pin>(False, "pin2");
    auto pin3 = std::make_shared<Pin>(False, "pin3");

    pin1->connect(pin2);
    pin2->connect(pin3);

    pin1->updateState(True);

    cr_assert_eq(pin2->getState(), True);
    cr_assert_eq(pin3->getState(), True);
}
