import java.util.*;
public class Test14 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  long n=Math.abs(sc.nextLong()); int c=n==0?1:0; while(n>0){c++;n/=10;} System.out.println(c);
 }
}
