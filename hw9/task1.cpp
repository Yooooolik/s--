#include <iostream>
#include <string>

class Pivy {
public:
    virtual void Colour() const = 0;
    virtual ~Pivy() = default;
};

class Lager : public Pivy {
private:
    double gorech_;

public:
    explicit Lager(double gorech) : gorech_(gorech) {}

    void Colour() const override {
        std::cout << "Lager (ibu = " << gorech_ << "): Golden !\n";
    }
};

class Wheat : public Pivy {
private:
    std::string taste_;

public:
    explicit Wheat(const std::string& taste) : taste_(taste) {}

    void Colour() const override {
        std::cout << "Wheat (taste " << taste_ << "): Yellow!\n";
    }
};

class Stout : public Pivy {
private:
    double gradyc_;

public:
    explicit Stout(double gradyc) : gradyc_(gradyc) {}

    void Colour() const override {
        std::cout << "Stou (gradyc = " << gradyc_ << "%): Brown!\n";
    }
};


void glotokPivy(const Pivy& pivy) {
    pivy.Colour();
}

int main() {
    Lager lager(15);
    Wheat wheat("mmmmmmmm, prosto blesk");
    Stout stout(4.2);

    glotokPivy(lager);
    glotokPivy(wheat);
    glotokPivy(stout);
}