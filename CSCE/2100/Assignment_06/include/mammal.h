/** ************************************************************************ **
 ** ************************************************************************ **
 **                                                                          **
 ** @brief          Provides basic implementation for all birds.             **
 **                                                                          **
 ** @author         Ryan Porterfield <RyanPorterfield@my.unt.edu>            **
 ** @date           2014-04-02                                               **
 ** @version        0.0.1                                                    **
 ** @copyright      GNU General Public License v2                            **
 ** @file                                                                    **
 **                                                                          **
 ** ************************************************************************ **
 ** ************************************************************************ **/

#include <animal.h>

#include <string>


#ifndef MAMMAL_H
#define MAMMAL_H


class Mammal : public Animal
{
public:
    Mammal                                  (bool can_swim, std::string name,
                                             DietType diet, int fur_length);
    ~Mammal                                 ();

    virtual std::string     bite            ()  = 0;
    virtual std::string     jump            ()  = 0;
    virtual std::string     make_noise      ()  = 0;
    virtual std::string     preen           ()  = 0;

    int                     get_fur_length  ();

private:
    int                     fur_length_;
};


#endif // MAMMAL_H


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
