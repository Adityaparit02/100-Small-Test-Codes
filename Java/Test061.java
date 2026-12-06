import java.util.*;
import java.io.*;
public class Test061 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  String s=sc.nextLine(); System.out.println(s.equals(new StringBuilder(s).reverse().toString())?"Palindrome":"Not palindrome");
 }
}
