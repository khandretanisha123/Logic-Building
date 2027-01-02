public class program698
{
    public static void main(String A[])  throws Exception
    {  
        int Data = 21;
        int key = 11 ;
        int encypted = 0 ;
        int decrypted = 0 ;

        System.out.println("Original Data : "+Data);
        encypted = Data ^ key ;
        System.out.println("Encrypted Data : "+encypted);

        decrypted = encypted ^ key ;
        System.out.println("Decrypted Data : "+decrypted);

    }
}