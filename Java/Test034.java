import java.util.*;
import java.io.*;
public class Test034 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  char c=sc.next().charAt(0); System.out.println(Character.isUpperCase(c)?"Uppercase":Character.isLowerCase(c)?"Lowercase":Character.isDigit(c)?"Digit":"Other");
 }
}
