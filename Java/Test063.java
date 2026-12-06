import java.util.*;
import java.io.*;
public class Test063 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  String s=sc.nextLine(); StringBuilder b=new StringBuilder(); for(char c:s.toCharArray())b.append(Character.isUpperCase(c)?Character.toLowerCase(c):Character.toUpperCase(c)); System.out.println(b);
 }
}
