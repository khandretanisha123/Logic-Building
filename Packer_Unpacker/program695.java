public class program695
{
    public static void main(String A[])  throws Exception
    {  
        //encryption and decryption logic
        // String -> byte -> Encrypted -> Decrypted -> byte -> String
        String data = "India@1121";
        byte Arr[] = data.getBytes();
        byte Key = 0X11 ;
        int i = 0 ;

        for (i = 0 ; i <Arr.length ; i++)
        {
            Arr[i] = (byte)(Arr[i] ^ Key) ;   // Enchyption
        }

        String output = new String(Arr);
        System.out.println("Encrypted Data is : "+output);
    }
}