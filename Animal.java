public class Animal{
   public void move(){
      System.out.println("I can move");
   }
   public void sound(){
      System.out.println("I can remove a sound");
   }
 
   class Dog extends Animal{
      public void sound(){
         System.out.println("I can bark!!!!!!!");
      }
   }

   class Main{
      public static void main(String[] args){
         Animal A1=new Animal();
         Dog d1= A1.new Dog();
         d1.sound();
         d1.move();
      }
   }
}