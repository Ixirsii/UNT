/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines penguin behavior for assignment 06                               **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include <animals.h>

#include <string>

#include <animal.h>


Penguin::Penguin (std::string name)
    : Foul (false, true, name, OMNIVORE, 71)
{

}

Penguin::~Penguin () {}

std::string
Penguin::bite ()
{
    return DOESNT;
}

std::string
Penguin::jump ()
{
    return DOESNT;
}

std::string
Penguin::make_noise ()
{
    return "CHEEP";
}

std::string
Penguin::preen ()
{
    return DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
