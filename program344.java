import java.util.Scanner;;

class program344 {
  public static void main(String A[]) {

    int icnt = 0, isize = 0;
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
    // step 3:deallocate the memory
    scanner = null;
    ptr = null;

    System.gc();

  }
}
