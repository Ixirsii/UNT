Bourne Again Shell ++
=====================

Authors:

    * Juan Hernandez <JuanHernandez12@my.unt.edu>
    * Erika Gutierrez <ErikaCristinaGutierrezPortillo@my.unt.edu>
    * Noel Behailu <NoelBehailu@my.unt.edu>
    * Ryan Porterfield <RyanPorterfield@my.unt.edu>

Date:       2014-09-25
Version:    0.0.1


About
-----
Bourne Again SHell ++ (bash++) is a homework assignment for CSCE 3600.
It aims to be a simple wrapper around bash that adds a few usablilty features
and syntax modifications. The major differences are:

    1.  Whitespace around equals '=' signs. bash++ allows value assignment of
        variables with the syntax
            var = val
        as well as the traditional
            var=val
    2.  'then' on the same line as 'if' without the need for a semicolon ';'
    3.  A simpler syntax for sentinel controlled for loops. Instead of needing
        to say
            for i in {0..$var}; do ...; done
        you can use the syntax
            repeat $var times
            {
                ...
            }
