{-
 - Simple ordered tree implementation in Haskell
 -}

data Ops        =   Num Int | Plus Ops Ops | Mul Ops Ops
        deriving (Eq, Read, Show)

t1              =   Plus
                    (Mul (Num 3) (Num 4))
                    (Plus ( Mul (Num 2) (Num 5))
                        (Num 100)
                    )

eval :: Ops -> Int
eval (Num n)    =   n
eval (Mul x y)  =   (eval x) * (eval y)
eval (Plus x y) =   (eval x) + (eval y)

{-- ----------------------------------------------------------------------- --
 -- ----------------------------------------------------------------------- --
 --                                                                         --
 --                                   EOF                                   --
 --                                                                         --
 -- ----------------------------------------------------------------------- --
 -- ----------------------------------------------------------------------- --}
