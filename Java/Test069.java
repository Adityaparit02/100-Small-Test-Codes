import java.util.*;
import java.io.*;
public class Test069 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  String s=sc.nextLine().trim(); for(String w:s.split("\\s+"))if(!w.isEmpty())System.out.print(w.length()+" ");
 }
}
