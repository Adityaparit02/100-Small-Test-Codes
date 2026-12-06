import java.util.*;
import java.io.*;
public class Test064 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  String s=sc.nextLine(); char c=sc.next().charAt(0); long n=s.chars().filter(x->x==c).count(); System.out.println(n);
 }
}
