import java.util.Scanner;

class Calculator {
    private int a;
    private int b;

    // Parameterized constructor
    Calculator(int a, int b) {
        this.a = a;
        this.b = b;
    }

    void displayResults() {
        System.out.println("Addition: " + (a + b));
        System.out.println("Multiplication: " + (a * b));
    }
}

public class App {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter first number: ");
        int a = sc.nextInt();

        System.out.print("Enter second number: ");
        int b = sc.nextInt();

        Calculator obj = new Calculator(a, b);
        obj.displayResults();

        sc.close();
    }
}
