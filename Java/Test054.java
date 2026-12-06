import java.util.*;
import java.io.*;
public class Test054 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); int m=sc.nextInt(); for(int x:a)System.out.print(x+" "); for(int i=0;i<m;i++)System.out.print(sc.nextInt()+" ");
 }
}
