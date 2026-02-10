
        ORG 0000H

;--- Using Direct Addressing Mode ---
        MOV A, 04H      ; Load R4 (Bank 0) into A
        MOV B, 13H      ; Load R3 (Bank 2) into B
        MOV 04H, B      ; Store R3 into R4
        MOV 13H, A      ; Store old R4 into R3

;--- Using Register Addressing Mode ---
        MOV PSW, #00H   ; Select Bank 0
        MOV A, R4       ; Move R4 into A
        MOV PSW, #10H   ; Select Bank 2
        XCH A, R3       ; Exchange A with R3
        MOV PSW, #00H   ; Back to Bank 0
        MOV R4, A       ; Store swapped value into R4

;--- Using Indirect Addressing Mode ---
        MOV R0, #04H    ; R0 ? Address of R4 (Bank 0)
        MOV R1, #13H    ; R1 ? Address of R3 (Bank 2)
        MOV A, @R0      ; Load R4 value
        MOV B, @R1      ; Load R3 value
        MOV @R0, B      ; Store into R4
        MOV @R1, A      ; Store into R3

        SJMP $          ; Stop program (infinite loop)

        END
