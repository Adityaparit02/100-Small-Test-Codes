import java.util.*;
import java.io.*;
public class Test041 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(),s=0; for(int i=1;i<n;i++)if(n%i==0)s+=i; System.out.println(n>1&&s==n?"Perfect":"Not perfect");
 }
}
