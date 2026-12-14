
import java.util.*;

class program414 {
  public static void main(String A[]) {

    ArrayList<Integer> aobj = new ArrayList<Integer>();

    aobj.add(10);
    aobj.add(20);
    aobj.add(30);
    aobj.add(40);
    aobj.add(50);

    Iterator iboj = aobj.iterator();

    while (iboj.hasNext()) {
      System.out.println(iboj.next());
    }

  }

}