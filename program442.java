import java.util.*;

class program441 {
  public static void main(String A[]) {

    // Non synchronised
    HashMap<Integer, String> hobj = new HashMap<Integer, String>();

    hobj.put(11, "amit");
    hobj.put(12, "amit");// Duplicate value is allowed
    hobj.put(13, "rohit");
    hobj.put(14, "puja");
    hobj.put(13, "rohitX");// duplicate key

    System.out.println(hobj);

  }

}