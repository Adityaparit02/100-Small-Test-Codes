import java.util.*;
import java.io.*;
public class Test068 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  String s=sc.nextLine(); StringBuilder b=new StringBuilder(); for(char c:s.toCharArray())if(b.indexOf(""+c)<0)b.append(c); System.out.println(b);
 }
}
