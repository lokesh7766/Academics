class MyThread extends Thread{
String name;
MyThread( String name ){
super(name);
this.name = name;

}
public void run(){

    for(int i =0 ; i < 10 ; i++){
        System.out.println("Running =" + Thread.currentThread().getName());

        try{
            Thread.sleep(500);
        }
        catch(InterruptedException e){

            System.out.println(e);
        }
    

    }
}


}


public class Lab8{
    public static void main(String[] args) {
      
        
    MyThread t1 = new  MyThread("thread -0");
    t1.start();
    MyThread t2 = new MyThread("thread - 1");
    t2.start();
     for(int i =0 ; i < 10 ; i++){
        System.out.println("Running =" + Thread.currentThread().getName());

        try{
            Thread.sleep(500);
        }
        catch(InterruptedException e){

            System.out.println(e);
        }
    

    }


    }
}