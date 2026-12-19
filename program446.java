import java.util.*;

class program446 {
  public static void main(String A[]) {

    HashMap<Integer, String> hobj = new HashMap<Integer, String>();

    hobj.put(11, "amit");
    hobj.put(12, "sagar");
    hobj.put(13, "rohit");
    hobj.put(14, "puja");

    System.out.println(hobj);

    Set keys = hobj.keySet();

    System.out.println(keys);
  }

}