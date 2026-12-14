
import java.util.*;

class program413 {
  public static void main(String A[]) {

    ArrayList<Float> aobj = new ArrayList<Float>();

    aobj.add(10.5f);
    aobj.add(20.5f);
    aobj.add(30.5f);
    aobj.add(40.5f);
    aobj.add(50.5f);

    float isum = 0;
    for (int icnt = 0; icnt < aobj.size(); icnt++)

    {
      isum = isum + aobj.get(icnt);
    }
    System.out.println(isum);
    aobj.clear();
    System.out.println(aobj);

  }

}