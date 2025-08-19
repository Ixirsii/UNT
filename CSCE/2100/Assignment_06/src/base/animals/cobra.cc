/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines animal classes and types for assignment 06                       **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Cobra::Cobra (std::string name)
    : Reptile (true, false, name, CARNIVORE, true)
{

}

Cobra::~Cobra () {}

std::string
Cobra::bite ()
{
    return DOES;
}

std::string
Cobra::jump ()
{
    return DOESNT;
}

std::string
Cobra::make_noise ()
{
    return "HISS";
}

std::string
Cobra::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
