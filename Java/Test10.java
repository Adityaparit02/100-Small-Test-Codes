import java.util.*;
public class Test10 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); boolean p=n>=2; for(int i=2;i*i<=n;i++)if(n%i==0)p=false; System.out.println(p?"Prime":"Not prime");
 }
}
