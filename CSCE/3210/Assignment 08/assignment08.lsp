;;; Ryan Porterfield
;;; Assignment 07 - Adventure Game Pt. II


;;; ************************************************************************ ;;;
;;;                                   Data                                   ;;;
;;; ************************************************************************ ;;;


(setf *network*
  '((Cause (true false)                 ; can take on values true/false
    ()                                  ; has no parents
    (0.98 0.02))
  (Effect1 (true false)
    (Cause)                             ; has Cause as its only parent
    ((true) 0.2 0.8)                    ; these 4 numbers represent the CPT
    ((false) 0.7 0.3))                  ; (note that each row adds up to 1)
  (Effect2 (true false)
    (Effect1)
    ((true) 0.8 0.2)
    ((false) 0.4 0.6))))


;;; ************************************************************************ ;;;
;;;                                Functions                                 ;;;
;;; ************************************************************************ ;;;



;;; ************************************************************************ ;;;
;;;                                   EOF                                    ;;;
;;; ************************************************************************ ;;;
