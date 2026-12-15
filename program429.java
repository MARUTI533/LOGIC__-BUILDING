import java.util.*;

class program429 {
  public static void main(String A[]) {

    Stack<String> sobj = new Stack<String>();

    System.out.println(sobj.capacity());

    sobj.push("pune");
    sobj.push("mumbai");
    sobj.push("satara");
    sobj.push("nashik");

    System.out.println(sobj);
  }

}