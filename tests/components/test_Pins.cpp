/*
** EPITECH PROJECT, 2024
** B-OOP
** File description:
** test_Pins
*/

#include "../../include/components/Pins.hpp"
#include <criterion/criterion.h>
#include <criterion/redirect.h>

Test(PinConstructor, Pin) {
    nts::Pin pin(nts::Undefined, "test_pin");

    cr_assert_eq(pin.getState(), nts::Undefined);
    cr_assert_eq(pin.getName(), "test_pin");
}

Test(PinConnect, Pin) {
    nts::Pin pin1(nts::Undefined, "pin1");
    nts::Pin pin2(nts::Undefined, "pin2");

    pin1.connect(std::make_shared<nts::Pin>(nts::True, "pin2"));
    pin2.connect(std::make_shared<nts::Pin>(nts::False, "pin1"));

    cr_assert_eq(pin1.getConnections().size(), 1);
    cr_assert_eq(pin2.getConnections().size(), 1);

    cr_assert_eq(pin1.getState(), nts::True);
    cr_assert_eq(pin2.getState(), nts::False);
}

Test(PinUpdateState, Pin) {
    nts::Pin pin(nts::Undefined, "test_pin");

    pin.updateState(nts::True);
    cr_assert_eq(pin.getState(), nts::True);

    pin.updateState(nts::False);
    cr_assert_eq(pin.getState(), nts::False);

    pin.updateState(nts::Undefined);
    cr_assert_eq(pin.getState(), nts::Undefined);
}

Test(PinName, Pin) {
    nts::Pin pin(nts::Undefined, "test_pin");

    pin.setName("new_name");
    cr_assert_eq(pin.getName(), "new_name");
}
