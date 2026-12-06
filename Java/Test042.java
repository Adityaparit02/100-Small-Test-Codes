import java.util.*;
import java.io.*;
public class Test042 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(),x=n,s=0; do{int d=x%10,f=1;for(int i=1;i<=d;i++)f*=i;s+=f;x/=10;}while(x!=0); System.out.println(n>=0&&s==n?"Strong":"Not strong");
 }
}
