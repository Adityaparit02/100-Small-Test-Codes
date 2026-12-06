import java.util.*;
import java.io.*;
public class Test049 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); double s=0; for(int i=0;i<n;i++)s+=sc.nextDouble(); System.out.println(n>0?s/n:0);
 }
}
