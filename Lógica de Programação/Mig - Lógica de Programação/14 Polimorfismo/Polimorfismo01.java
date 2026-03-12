
public class Polimorfismo01 {

    private float n1, n2;

public Polimorfismo01()
    {
    }

    public Polimorfismo01(float n1, float n2)
    {
        this.n1 = n1;
        this.n2 = n2;
    }

    public float calMedia() {
        return (n1 + n2) / 2;
    }

public static void main(String[] args) {
    
    Polimorfismo01 e0 = new Polimorfismo01();
    System.out.println( "Media 0 = " + e0.calMedia() );
    Polimorfismo01 e1 = new Polimorfismo01(10f, 9.5f);
    System.out.println("Media 1 = " + e1.calMedia());
}
}