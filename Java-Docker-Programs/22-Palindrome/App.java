import java.util.Scanner;

public class App {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter a number: ");
        long number = sc.nextLong();

        long original = number;
        long reverse = 0;

        while (number > 0) {
            long digit = number % 10;
            reverse = reverse * 10 + digit;
            number = number / 10;
        }

        if (original >= 0 && original == reverse) {
            System.out.println(original + " is a Palindrome.");
        } else {
            System.out.println(original + " is not a Palindrome.");
        }

        sc.close();
    }
}
