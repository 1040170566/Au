#include <iostream>

#include "au_wx.h"
#include "au/io.hh"
#include "au/math.hh"

#include "au/units/coulombs.hh"
#include "au/constants/speed_of_light.hh"
#include "au/units/volts.hh"

using std::cout, std::endl;
using namespace au;

int main(void)
{
    QuantityD<Fluxes> f = fluxes(1);
    cout << "f: " << f <<endl;
    cout << "f: " << f.as(fluxCMes) <<endl;

    auto a = coulombs(1.0);
    auto b =volts(1.0);
    cout << a*b/GeV(2) << endl;
    
    return 0;
}
