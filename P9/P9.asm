AGAIN:
    SETB P3.7       
    ACALL DELAY     
    CLR P3.7        
    ACALL DELAY     
    SJMP AGAIN      

DELAY: MOV R3, #10H     
LOOP1: MOV R4, #04H
LOOP2: DJNZ R4, LOOP2 
       DJNZ R3, LOOP1
       RET            

END
