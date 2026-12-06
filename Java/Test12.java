import java.util.*;
public class Test12 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(),x=n,r=0; while(x>0){r=r*10+x%10;x/=10;} System.out.println(n>=0&&n==r?"Palindrome":"Not palindrome");
 }
}
