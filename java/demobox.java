class Demo
{
    double width;
    double height;
    double depth;
}

class demobox{
    public static void main(String[] args) {
        Demo mybox = new Demo();
        double vol;
        mybox.width=10;
        mybox.height=12;
        mybox.depth=2;

    vol= mybox.width*mybox.height*mybox.depth;

    System.out.println("volume is"+ vol);
    }

}

