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


Alligator::Alligator (std::string name)
    : Reptile (true, true, name, CARNIVORE, false)
{

}

Alligator::~Alligator () {}

std::string
Alligator::bite ()
{
    return DOES;
}

std::string
Alligator::jump ()
{
    return DOESNT;
}

std::string
Alligator::make_noise ()
{
    return "GROWL";
}

std::string
Alligator::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
