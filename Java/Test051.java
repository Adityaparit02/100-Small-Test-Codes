import java.util.*;
import java.io.*;
public class Test051 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); for(int i=n-1;i>=0;i--)System.out.print(a[i]+" ");
 }
}
