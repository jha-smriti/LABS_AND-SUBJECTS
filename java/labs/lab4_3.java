class apple
{
	void show()
	{
		System.out.println("i am an apple class");
	}
	
}
class banana extends apple
{
	void show()
	{
		System.out.println("i am a banana class");
	}
	
}
class cherry extends apple
{
	void show()
	{
		System.out.println("i am a cherry class");
	}
	
}

public class lab4_3 {
	public static void main(String[] args) {
		apple obj = new cherry();
		apple ob= new banana();
		obj.show();
		ob.show();
		apple ob1=new apple();
		ob1.show();
		
		
			
		
	}

}