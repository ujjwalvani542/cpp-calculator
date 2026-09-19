class calculator:

    def __init__(self):
        
        self.opp=input("ENTER YOUR OPP (+,-,/,*):")
        self.num1=float(input("enter the first number"))
        self.num2=float(input("enter the second number"))

    def main(self):
        if self.opp=="+":
            print(self.num1 + self.num2)
        elif self.opp=="-":
            print(self.num1 - self.num2)
        elif self.opp=="/":
            print(self.num1 % self.num2)
        elif self.opp=="*":
            print(self.num1 * self.num2)

my_calculator=calculator()

my_calculator.main()

   
    
        
