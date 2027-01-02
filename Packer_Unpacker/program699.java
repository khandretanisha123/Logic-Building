public class program699
{
    public static void main(String A[])  throws Exception
    {  
        //encryption and decryption logic
        // String -> byte -> Encrypted -> Decrypted -> byte -> String
        String data = "India@1121";
        byte Arr[] = data.getBytes();
        byte Key = 0X11 ;
        int i = 0 ;

        System.out.println("Original Data : "+data);

        for (i = 0 ; i <Arr.length ; i++)
        {
            Arr[i] = (byte)(Arr[i] ^ Key) ;   // Enchyption
        }

        String output = new String(Arr);
        System.out.println("Encrypted Data : "+output);
        
        for (i = 0 ; i <Arr.length ; i++)
        {
            Arr[i] = (byte)(Arr[i] ^ Key) ;   // decryption
        }
        output = new String(Arr);
        System.out.println("Decrypted Data : "+output);
    }
}