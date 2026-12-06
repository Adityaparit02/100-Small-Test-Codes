import java.util.*;
public class Test24 {
 public static void main(String[] args) {
  Scanner sc=new Scanner(System.in);
  String a=sc.next().toLowerCase(),b=sc.next().toLowerCase(); char[] x=a.toCharArray(),y=b.toCharArray(); Arrays.sort(x);Arrays.sort(y);System.out.println(Arrays.equals(x,y)?"Anagram":"Not anagram");
 }
}
