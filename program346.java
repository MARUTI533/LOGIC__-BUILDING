import java.util.Scanner;;

class program345 {

  public static int summation(int arr[]) {

    int icnt = 0, isum = 0;
    for (icnt = 0; icnt < arr.length; icnt++) {
      isum = isum + arr[icnt];
    }
    return isum;

  }

  public static float average(int arr[]) {

    int icnt = 0, isum = 0;
    for (icnt = 0; icnt < arr.length; icnt++) {
      isum = isum + arr[icnt];
    }
    return ((float) isum / (float) arr.length);

  }

  public static void main(String A[]) {

    int icnt = 0, isize = 0, iret = 0;
    float fret = 0.0f;
    int ptr[] = null;

    Scanner scanner = null;
    scanner = new Scanner(System.in);

    System.out.println("enter the number of elements:");
    isize = scanner.nextInt();

    // step 1:allocate the memory
    ptr = new int[isize];

    // step 2:use the memory
    System.out.println("enter the elements:");

    for (icnt = 0; icnt < ptr.length; icnt++) {
      ptr[icnt] = scanner.nextInt();
    }

    System.out.println("elements of the array are:");
    for (icnt = 0; icnt < ptr.length; icnt++) {
      System.out.println(ptr[icnt]);
    }
    iret = summation(ptr);
    System.out.println("addition is:" + iret);

    fret = average(ptr);
    System.out.println("average is:" + fret);

    // step 3:deallocate the memory
    scanner = null;
    ptr = null;

    System.gc();

  }
}
