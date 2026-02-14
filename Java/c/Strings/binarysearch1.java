public class binarysearch1 {
    static int binarysearch(int arr[],int r,int l,int x)
    { int mid = (r+l)/2;
         while(r<=l)
         {
            if(arr[mid]==x)
            {
              return mid;
            }
            else if(arr[mid]>x)
            {
                l = mid - 1;

            }
            else{
                r = mid +1;
            }
        }
            return -1;
    }
    public static void main(String[] args) {
        int[] dog = {1,2,3,4};
        int n = dog.length - 1;
       System.out.println(binarysearch(dog, 0, n, 3));
       


    }
    
}
