import javax.swing.JOptionPane;

public class Polimorfismo03 {
    private float n1, n2;

    public Polimorfismo03() {
    }

    public Polimorfismo03(float n1, float n2) {
        this.n1 = n1;
        this.n2 = n2;
    }

    public Polimorfismo03(String n1, String n2) {
           try {
            this.n1 = Float.parseFloat(n1);
        } catch (Exception e) {
            System.err.println("Erro de conversão para n1: " + e);
            this.n1 = 0f;
        }

        try {
            this.n2 = Float.parseFloat(n2);
        } catch (Exception e) {
            System.err.println("Erro de conversão para n2: " + e);
            this.n2 = 0f;
        }
    }

    float calMedia() {
        return (n1 + n2) / 2;
    }

    public static void main(String[] args) {
        
        Polimorfismo03 e0 = new Polimorfismo03();
        System.out.println("Media 0 = " + e0.calMedia());
        Polimorfismo03 e1 = new Polimorfismo03(10f, 9.5f);
        System.out.println("Media 1 = " + e1.calMedia());
        Polimorfismo03 e2 = new Polimorfismo03("9", "1.5");
        System.out.println("Media 2 = " + e2.calMedia());
        Polimorfismo03 e3 = new Polimorfismo03("a", "1.5");
        //System.out.println("Media 3 = " + e3.calMedia());
        JOptionPane.showMessageDialog(null, "Media 3 = " + e3.calMedia());

    }
}