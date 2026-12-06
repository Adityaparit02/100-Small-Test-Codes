import java.util.*;
import java.io.*;
public class Test056 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); int k=sc.nextInt(),c=0; for(int x:a)if(x==k)c++; System.out.println(c);
 }
}
