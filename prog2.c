public class TextEditorUndo {

    static final int MAX = 15;

    char[] stack = new char[MAX];
    int top = -1;

    // Add a character to the stack
    void typeCharacter(char ch) {

        if (top == MAX - 1) {
            System.out.println("Buffer Full - Cannot type '" + ch + "'");
        }
        else {
            stack[++top] = ch;
            System.out.println("Typed: " + ch);
        }
    }

    // Remove the last typed character
    char undo() {

        if (top == -1) {
            System.out.println("Buffer Empty / Nothing to Undo");
            return '\0';
        }

        char ch = stack[top--];

        System.out.println("Undo: " + ch);

        return ch;
    }

    // Display remaining characters
    void display() {

        if (top == -1) {
            System.out.println("Buffer Empty / Nothing to Undo");
            return;
        }

        System.out.print("Remaining characters: ");

        for (int i = 0; i <= top; i++) {
            System.out.print(stack[i] + " ");
        }

        System.out.println();
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        TextEditorUndo editor = new TextEditorUndo();

        System.out.println("---- Typing Characters ----");
        System.out.println("Enter 15 characters:");

        // Take 15 characters from keyboard
        for (int i = 0; i < MAX; i++) {

            System.out.print("Enter character " + (i + 1) + ": ");

            char ch = sc.next().charAt(0);

            editor.typeCharacter(ch);
        }

        // Try adding one more character
        System.out.println("\n---- Trying to Type One More Character ----");

        System.out.print("Enter one more character: ");

        char extra = sc.next().charAt(0);

        editor.typeCharacter(extra);

        // Undo last 10 characters
        System.out.println("\n---- Undo Last 10 Characters ----");

        for (int i = 0; i < 10; i++) {
            editor.undo();
        }

        // Display remaining 5 characters
        System.out.println("\n---- Remaining Characters ----");

        editor.display();

        // Undo remaining 5 characters
        System.out.println("\n---- Undo Remaining 5 Characters ----");

        for (int i = 0; i < 5; i++) {
            editor.undo();
        }

        // Try one extra undo
        System.out.println("\n---- Trying One Extra Undo ----");

        editor.undo();

        sc.close();
    }
}
