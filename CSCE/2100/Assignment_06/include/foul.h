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


#ifndef FOUL_H
#define FOUL_H


class Foul : public Animal
{
public:
    Foul                                    (bool can_fly, bool can_swim,
                                             std::string name, DietType diet,
                                             double wingspan);
    ~Foul                                   ();

    virtual std::string     bite            ()  = 0;
    virtual std::string     jump            ()  = 0;
    virtual std::string     make_noise      ()  = 0;
    virtual std::string     preen           ()  = 0;

    double                  get_wingspan    ();

private:
    double                  wingspan_;
};


#endif // FOUL_H


/*  ************************************************************************ **
 **                                    EOF                                   **
 ** ************************************************************************ **/
