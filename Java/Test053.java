import java.util.*;
import java.io.*;
public class Test053 {
 public static void main(String[] args) throws Exception {
  Scanner sc=new Scanner(System.in);
  int n=sc.nextInt(); Set<Integer>s=new HashSet<>(); for(int i=0;i<n;i++)s.add(sc.nextInt()); System.out.println(n-s.size());
 }
}
