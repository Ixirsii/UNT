/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines elephant behavior for assignment 06                              **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Elephant::Elephant (std::string name)
    : Mammal (true, name, HERBAVORE, 0)
{

}

Elephant::~Elephant () {}

std::string
Elephant::bite ()
{
    return DOESNT;
}

std::string
Elephant::jump ()
{
    return DOESNT;
}

std::string
Elephant::make_noise ()
{
    return "BELLOW";
}

std::string
Elephant::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
