#include "Ice.hpp"
#include "Cure.hpp"
#include "Character.hpp"

int main()
{
    AMateria *a[4];
    Ice ali;
    Cure ali_1;
    Ice aa;
    Cure bb;
    a[0] = &ali;
    a[1] = &ali_1;
    a[2] = &aa;
    a[3] = &bb;
    Character ss("ali");
    ss.equip(a[0]);
    ss.use(0,ss);
    ss.unequip(0);
    Character ll(ss);

}