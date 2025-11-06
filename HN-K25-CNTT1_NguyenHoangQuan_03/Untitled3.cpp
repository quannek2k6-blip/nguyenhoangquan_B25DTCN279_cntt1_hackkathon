#include <stdio.h>
#include <math.h>
int main() {
    int arr[100];
    int n = 0;
    int choice;
    do{
        printf("****************************MENU*****************************\n");
        printf("*1. nhap so luong phan tu va gia tri tung phan cho mang     *\n");
        printf("*2. in ra gia tri cac phan tu trong mang                    *\n");
        printf("*3. in ra cac so la so chinh phuong co trong mang           *\n");
        printf("*4. tinh va in gia tri trung binh cua cac phan tu trong mang*\n");
        printf("*5. them moi 1 phan tu vao cuoi mang                        *\n");
        printf("*6. xoa phan tu tai 1 vi tri cu the                         *\n");
        printf("*7. sap xep mang theo thu tu giam dan                       *\n");
        printf("*************************************************************\n");
        printf("moi nhap lua chon cua ban: ");
        scanf("%d", &choice);
        switch (choice){
            case 1:
                printf("nhap so luong phan tu: ");
                scanf("%d", &n);
                for (int i=0;i<n;i++){
                    printf("arr[%d] = ",i);
                    scanf("%d", &arr[i]);
                }
                break;
            case 2:
                printf("mang hien tai co cac phan tu la: ");
                for (int i=0;i<n;i++){
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            case 3:
                printf("cac so chinh phuong trong mang: ");
                for (int i=0;i<n;i++){
                    int sq=(int)sqrt(arr[i]);
                    if (sq*sq==arr[i]){
                        printf("%d ", arr[i]);
                    }
                }
                printf("\n");
                break;
            case 4: {
                float sum=0;
                for (int i=0;i<n;i++){
                    sum+=arr[i];
                }
                printf("gia tri trung binh: %.2f\n",sum/n);
                break;
            }
            case 5:
                if (n < 100){
                    printf("nhap gia tri phan tu moi: ");
                    scanf("%d", &arr[n]);
                    n++;
                } else {
                    printf("mang da day, khong the them!\n");
                }
                break;
            case 6: {
                int pos;
                printf("nhap vi tri ban muon xoa (0 -> %d): ",n-1);
                scanf("%d", &pos);
                if (pos >= 0 && pos<n){
                    for (int i = pos;i<n-1;i++){
                        arr[i] = arr[i+1];
                    }
                    n--;
                    printf("da xoa phan tu tai vi tri %d.\n", pos);
                } else{
                    printf("vi tri khong hop le!\n");
                }
                break;
            }
            case 7:
                for (int i=0;i<n-1;i++){
                    for (int j = i + 1; j < n; j++){
                        if (arr[i]<arr[j]){
                            int temp=arr[i];
                            arr[i]=arr[j];
                            arr[j]=temp;
                        }
                    }
                }
                printf("mang da duoc sap xep giam dan.\n");
                break;
        }
    } while (choice != 9);
    return 0;
}

