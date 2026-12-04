import java.util.Scanner;

class number {
  private int arr[];

  public number(int isize)

  {
    arr = new int[isize];
  }

  public void accept() {
    Scanner scanner = new Scanner(System.in);
    int icnt = 0;

    System.out.println("enter the elements");
    for (icnt = 0; icnt < arr.length; icnt++) {
      arr[icnt] = scanner.nextInt();

    }

  }

  public void display() {
    int icnt = 0;
    System.out.println("elements of the array are:");
    for (icnt = 0; icnt < arr.length; icnt++) {
      System.out.println(arr[icnt]);

    }

  }

  public int summation() {
    int icnt = 0, isum = 0;

    for (icnt = 0; icnt < arr.length; icnt++) {
      isum = isum + arr[icnt];

    }
    return isum;
  }

  public float average() {
    int icnt = 0, isum = 0;

    for (icnt = 0; icnt < arr.length; icnt++) {
      isum = isum + arr[icnt];

    }
    return ((float) isum / (float) arr.length);
  }

  class program357 {

    public static void main(String A[]) {
      int iret = 0;
      float fret = 0.0f;

      number nobj1 = new number(5);
      nobj1.accept();
      nobj1.display();

      iret = nobj1.summation();
      System.out.println("addition is:" + iret);

      fret = nobj1.average();
      System.out.println("average is:" + fret);

      nobj1 = null;
      System.gc();

    }
  }
}
