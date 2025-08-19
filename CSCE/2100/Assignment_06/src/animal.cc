/** ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** Defines animal behavior                                                  **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************ **/


#include <animal.h>
#include <iso646.h>
#include <string>


#define     DOES    "I'm doing it!"
#define     DOESNT  "Sorry, I can't do that."


/*
 * Construct a new animal.
 * Initialize the animals name, and whether it can fly, swim, or walk.
 */
Animal::Animal (std::string name, bool can_fly, bool can_swim, bool can_walk,
                DietType diet)
    : name_(name),
      can_fly_(can_fly),
      can_swim_(can_swim),
      can_walk_(can_walk),
      diet_(diet)
{}

/*
 * Default destructor.
 */
Animal::~Animal () {}

/*
 * Change what type of food the animal can eat.
 */
void
Animal::change_diet (DietType diet)
{
    diet_ = diet;
}

/*
 * Have the animal eat some grass.
 */
std::string
Animal::eat_grass ()
{
    return (diet_ not_eq CARNIVORE) ? DOES : DOESNT;

}

/*
 * Have the animal eat a small rodent
 */
std::string
Animal::eat_mouse ()
{
    return (diet_ not_eq HERBAVORE) ? DOES : DOESNT;
}

/*
 * Try to have the animal fly.
 */
std::string
Animal::fly ()
{
    return can_fly_ ? DOES : DOESNT;
}

/*
 * Return the animal's name.
 */
std::string
Animal::get_name ()
{
    return name_;
}

/*
 * Have the animal sleep.
 */
std::string
Animal::sleep ()
{
    return DOES;
}

/*
 * Try to have the animal swim.
 */
std::string
Animal::swim ()
{
    return can_swim_ ? DOES : DOESNT;
}

/*
 * Try to have the animal walk.
 */
std::string
Animal::walk ()
{
    return can_walk_ ? DOES : DOESNT;
}


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
