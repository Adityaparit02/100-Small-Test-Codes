import java.util.*;
public class Test22 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  sc.nextLine(); String s=sc.nextLine().toLowerCase(); int c=0; for(char x:s.toCharArray())if("aeiou".indexOf(x)>=0)c++; System.out.println(c);
 }
}
