import java.util.*;
import java.io.*;
public class Test066 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  String s=sc.nextLine(); System.out.println(s.isEmpty()?"Empty":s.charAt(0)+" "+s.charAt(s.length()-1));
 }
}
