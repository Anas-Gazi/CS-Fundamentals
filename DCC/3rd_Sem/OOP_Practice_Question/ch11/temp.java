import java.util.Scanner;

class Temperature
{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);

        float c, f;

        System.out.print("Enter temperature in Centigrade: ");
        c = sc.nextFloat();

        f = (c * 9 / 5) + 32;

        System.out.println("Temperature in Fahrenheit: " + f);

        sc.close();
    }
}