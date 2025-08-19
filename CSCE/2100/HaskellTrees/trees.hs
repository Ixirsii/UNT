{-- ----------------------------------------------------------------------- --
 -- ----------------------------------------------------------------------- --
 --                                                                         --
 -- Simple ordered tree implementation in Haskell                           --
 --                                                                         --
 -- ----------------------------------------------------------------------- --
 -- ----------------------------------------------------------------------- --}


-- Optional: Define concatonation function

{-
data Tree = T [Tree] deriving (Eq, Read, Show)

e1                  =   T [T [], T []]

e2                  =   T [e1, e1, e1]

e3                  =   T [e1, e2]


nbLeaves (T [])     =   1
nbLeaves (T cs)     =   sum (map nbLeaves cs)

nbNodes (T [])      =   1
nbNodes (T cs)      =   1 + sum (map nbNodes cs)

nbIntNodes (T [])   =   0
nbIntNodes (T cs)   =   1 + sum (map nbIntNodes cs)
-}


data Tree a = T a [Tree a] deriving (Eq, Read, Show)

e1                  =   T "hello" [T "bye" [], T "soon" []]

e2                  =   T "words" [e1, e1, e1]

e3                  =   T "more" [e1, e2]

i1                  =   T 10 [T 9 [], T 20 []]

nbLeaves (T _ [])   =   1
nbLeaves (T _ cs)   =   sum (map nbLeaves cs)

nbNodes (T _ [])    =   1
nbNodes (T _ cs)    =   1 + sum (map nbNodes cs)

nbIntNodes (T _ []) =   0
nbIntNodes (T _ cs) =   1 + sum (map nbIntNodes cs)

leavesOf (T l [])   =   [l]
leavesOf (T _ cs)   =   concat (map leavesOf cs)

{-- ----------------------------------------------------------------------- --
 -- ----------------------------------------------------------------------- --
 --                                                                         --
 --                                   EOF                                   --
 --                                                                         --
 -- ----------------------------------------------------------------------- --
 -- ----------------------------------------------------------------------- --}
