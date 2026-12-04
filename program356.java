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
}

class program356 {

  public static void main(String A[]) {

    number nobj1 = new number((5));
    nobj1.accept();
    nobj1.display();

    nobj1 = null;
    System.gc();

  }
}
