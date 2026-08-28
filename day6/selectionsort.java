package day6;
import java.util.*;
public class selectionsort {
    public static void ssort(int arr[],int n){
        for(int i=0;i<n-1;i++){
            int mini=i;
            for(int j=+1;j<n;j++){
                if(arr[i]<arr[mini]){
                    mini=j;
                }
            }
            int temp=arr[i];
            arr[i]=arr[mini];
            arr[mini]=temp;
        }
    }
    public static void main(String[] args) {
        int n;
        Scanner sc = new Scanner(System.in);
        n=sc.nextInt();
        int arr[]=new int[n];
        for(int i=0;i<n;i++){
            arr[i]=sc.nextInt();
        }
        ssort(arr, n);
        for(int j=0;j<n;j++){
            System.out.print(arr[j]+" ");
        }
    }
}
