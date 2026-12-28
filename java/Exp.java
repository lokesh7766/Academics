
import java.util.Scanner;
class  DivisionByZero extends RuntimeException {
 DivisionByZero(String s ){
     super(s);
     
 }
}
class Exp {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("enter the a and b ");
        int a = sc.nextInt();
        int b  = sc.nextInt();
        try {
            if(b == 0){
                throw new  DivisionByZero("denominator cannot be zero ");

            }
            int res = a/b;
            System.out.println("res = " + res);
        } catch (DivisionByZero e) {
            System.out.println(e);
        }
        finally {
            System.out.println(
                "finally block excueted "
            );
        }
        sc.close();
    }
}