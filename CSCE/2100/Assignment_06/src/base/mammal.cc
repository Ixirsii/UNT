/*  ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Generic mammal class implementation for assignment 06                    **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************  */


#include "mammal.h"

#include <string>


/*
 * Mammal constructor
 */
Mammal::Mammal (bool can_swim, std::string name, DietType diet, int fur_length)
    : Animal (false, can_swim, true, name, diet),
      fur_length_ (fur_length)
{

}

/*
 * Mammal destructor.
 */
Mammal::~Mammal () {}

/*
 * Return the mammal's fur length.
 */
int
Mammal::get_fur_length ()
{
    return fur_length_;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
