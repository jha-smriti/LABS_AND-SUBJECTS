//Q3) Create an abstract class &#39;Animals&#39; with two abstract methods &#39;cats&#39; and &#39;dogs&#39;.
//Now create a class &#39;Cats&#39; with a method &#39;cats&#39; which prints &quot;Cats meow&quot; and a class
//&#39;Dogs&#39; with a method &#39;dogs&#39; which prints &quot;Dogs bark&quot;, both inheriting the class
//&#39;Animals&#39;. Now create an object for each of the subclasses and call their respective
//methods.
abstract class Animals
{
    abstract void cats();
    abstract void dogs();
}
class Cats extends Animals
{
    public void cats()
    {
        System.out.println("Cats Meow!");
    }
    public void dogs()
    {
        //this method is not used in this class so it can be left empty
    }
}
class Dogs extends Animals
{
    public void dogs()
    {
        System.out.println("Dogs Bark!");
    }
    public void cats()
    {
        //this method is not used in this class so it can be left empty
    }
}
public class anchal {
    public static void main(String[] args) {
        Cats c=new Cats();
        c.cats();
        Dogs d = new Dogs() ;
        d.dogs();
    }
}