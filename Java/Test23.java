import java.util.*;
public class Test23 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  sc.nextLine(); String s=sc.nextLine().trim(); System.out.println(s.isEmpty()?0:s.split("\\s+").length);
 }
}
