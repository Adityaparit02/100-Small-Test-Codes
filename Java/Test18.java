import java.util.*;
public class Test18 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); if(n>0){int m=Integer.MIN_VALUE;for(int i=0;i<n;i++)m=Math.max(m,sc.nextInt());System.out.println(m);}
 }
}
