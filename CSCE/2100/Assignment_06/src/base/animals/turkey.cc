/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines parrot behavior for assignment 06                                **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Turkey::Turkey (std::string name)
    : Foul (true, false , name, HERBAVORE, 1250)
{

}

Turkey::~Turkey () {}

std::string
Turkey::bite ()
{
    return DOES;
}

std::string
Turkey::jump ()
{
    return DOESNT;
}

std::string
Turkey::make_noise ()
{
    return "GOBBLE";
}

std::string
Turkey::preen ()
{
    return DOES;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
