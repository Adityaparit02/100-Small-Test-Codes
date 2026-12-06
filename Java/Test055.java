import java.util.*;
import java.io.*;
public class Test055 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); int[] a=new int[n]; for(int i=0;i<n;i++)a[i]=sc.nextInt(); int k=sc.nextInt(); if(n>0){k%=n;for(int i=0;i<n;i++)System.out.print(a[(i+k)%n]+" ");}
 }
}
