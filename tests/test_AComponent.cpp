/*
** EPITECH PROJECT, 2024
** NanoTekSpice
** File description:
** test_AComponent
*/

#include <criterion/criterion.h>
#include <criterion/redirect.h>
#include "../include/components/AComponent.hpp"
#include "../include/components/IComponent.hpp"
#include <sstream>
#include <exception>

using namespace nts;

class MockComponent : public AComponent {
public:
    MockComponent() : AComponent(2) {}
    void simulate(std::size_t) override {
    }

    Tristate compute(std::size_t) override {
        return Tristate::Undefined;
    }
};

Test(AComponent, constructor) {
    MockComponent component;
    cr_assert_eq(component.compute(1), Tristate::Undefined, "Le pin devrait être à l'état Undefined après l'initialisation.");
}

Test(AComponent, setLink_valid) {
    MockComponent component1, component2;

    cr_expect_no_throw(component1.setLink(1, component2, 1), std::out_of_range, "setLink ne devrait pas lever d'exception avec des pins valides.");
}

Test(AComponent, setLink_out_of_range) {
    MockComponent component1, component2;

    cr_expect_throw(component1.setLink(3, component2, 1), std::out_of_range, "setLink devrait lever une exception std::out_of_range avec un pin hors de portée.");
}
