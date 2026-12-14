
import java.util.*;

class program410 {
  public static void main(String A[]) {
    ArrayList<String> aobj = new ArrayList<String>(10);

    aobj.add("PPA");
    aobj.add("LB");
    aobj.add("PYTHON");
    aobj.add("LSP");
    aobj.add("ANGULER");

    System.out.println(aobj);
    System.out.println(aobj.size()); // size 5
    System.out.println(aobj.contains("LSP"));
    System.out.println(aobj.get(2));

    aobj.remove(2);
    System.out.println(aobj);
  }

}