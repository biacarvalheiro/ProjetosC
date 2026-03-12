public class Polimorfismo02 {
    private float n1, n2;

    public Polimorfismo02() {
    }

    public Polimorfismo02(float n1, float n2) {
        this.n1 = n1;
        this.n2 = n2;
    }

    public Polimorfismo02(String n1, String n2) {
        this.n1 = Float.parseFloat(n1);
        this.n2 = Float.parseFloat(n1);
    }

    float calMedia() {
        return (n1 + n2) / 2;
    }

    public static void main(String[] args) {
        
        Polimorfismo02 e0 = new Polimorfismo02();
        System.out.println("Media 0 = " + e0.calMedia());
        Polimorfismo02 e1 = new Polimorfismo02(10f, 9.5f);
        System.out.println("Media 1 = " + e1.calMedia());
        Polimorfismo02 e2 = new Polimorfismo02("9", "1.5");
        System.out.println("Media 2 = " + e2.calMedia());
        Polimorfismo02 e3 = new Polimorfismo02("a", "1.5");
        System.out.println("Media 3 = " + e3.calMedia());

    }
}