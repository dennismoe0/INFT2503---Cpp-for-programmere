//
// Created by Dennis Moe on 13/12/2026.
//

#include <iostream>
#include <string>

using namespace std;

class Material {
public:
    string name;
    double price; // per unit
    // Material constructor.
    // Takes in a reference to a string name, cant change. Also a price.
    Material(const string &name_, double price_) : name(name_), price(price_) {}

    virtual void print() const {
        cout << "Navn: " << name << endl
        << "Pris: " << price << endl;
    }; //end public
}; // end class

// extend Material
class Covering : public Material {
public:
    double width; // Meter

    Covering(const string &name, double price, double width_) : Material(name, price), width(width_) {}

    void print() const override {
        Material::print(); // call the material print function
        cout << "For belegg" << endl << "Bredde: " << width << endl;
    }
};
// Wallpaper(const string &name, double price, double length_, double width_)
class Wallpaper : public Material {
public:
    double length;
    double width;

    Wallpaper(const string &name, double price, double length_, double width_) : Material(name, price), length(length_), width(width_) {}

    void print() const override {
        Material::print();
        cout << "For tapet" << endl << "bredde av rull: " << width << endl << "Lengde av rull: " << length << endl;
    }
};

class Paint : public Material {
public:
    int coatings;
    double liters_per_m2;

    //price per liter
    Paint(const string &name, double price, int coatings_, double liters_per_m2_) : Material(name, price), coatings(coatings_), liters_per_m2(liters_per_m2_) {}

    void print() const override {
        Material::print();
        cout << "For maling" << endl;
        cout << "Anatall strøk: " << coatings << endl;
        cout << "liter per kvadratmeter: " << liters_per_m2 << endl;
    }
};

int main() {
    // Covering covering("Super duper mega", 250, 4);
    // Wallpaper wallpaper("Veggpapir mega", 234.54, 5, 2);
    // Paint paint("Blå", 125, 2, 12.0);
    //
    // vector<Material*> materials;
    // materials.emplace_back(&covering);
    // materials.emplace_back(&wallpaper);
    // materials.emplace_back(&paint);

    vector<unique_ptr<Material>> materials;
    materials.emplace_back(new Covering("Super duper mega", 250, 4));
    materials.emplace_back(new Wallpaper("Veggpapir mega", 234.54, 5, 2));
    materials.emplace_back(new Paint("Blå", 125, 2, 12.0));

    for (auto &material : materials) {
        if (dynamic_cast<Paint*>(material.get()))
            material->print();
        if (dynamic_cast<Covering*>(material.get()))
            material->print();
        if (dynamic_cast<Wallpaper*>(material.get()))
            material->print();
        // material->print();
        // cout << endl;
    }
}