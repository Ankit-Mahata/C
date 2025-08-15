in C programming every non zero value is treated as true and zero as false  . 
just like relational operators the result of logical operators is always either 0 or 1.
logical AND(&&) and logical OR(||) are binay operator while logical NOT(!) is unary operator.

- && takes two operands and it gives the output true(1) only if both operands are true(non zero) otherwise it gives the output false(0)

- || also takes two operands and it gives output true(1) if at least operand is true(non zero). output is false(0) if both operands are zero 

- ! it takes only one operand. it gives opposite output of the operand i.e.if operand is non zero,the result is zero(false) similarly if operand is zero , result is 1(true)

 
   * Short circuit evaluation of &&
                                     0 && something 
                                                      if the first operand of && operator is 0 then compiler do not evaluate the right side operand/value whatever it is
                                                      this is known as short circuit evaluation of AND. the result is always 0

   * Short cicuit evaluatio of ||
                                     12 || something 
                                                      if the first operand of || operator is non zero then the second operand is never evaaluated by compiler and  
                                                      result is always 1 this is known as short circuit evaluation of OR                        