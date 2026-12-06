import java.util.*;
import java.io.*;
public class Test043 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  long n=sc.nextLong(); String a=""+n,b=""+(n*n); System.out.println(b.endsWith(a)?"Automorphic":"Not automorphic");
 }
}
