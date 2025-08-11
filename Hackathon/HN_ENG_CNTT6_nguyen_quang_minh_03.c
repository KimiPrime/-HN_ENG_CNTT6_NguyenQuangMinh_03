#include <stdio.h>
 int main(){
int n ,size;
int arr[100];
     int inputIndex;

do {
       printf("_____MENU_____\n ");
       printf("1.Nhap so phan tu va gia tri cho mang \n");
       printf("2.In ra gia tri cac phan tu trong mang theo dang (arr[0]=1,arr[1] = 5 …) \n");
       printf("3.Dem so luong cac so nguyen to co trong mang \n");
       printf("4.Tim gia tri nho thu 2 trong mang \n");
       printf("5.Them 1 phan tu vao vi tri ngau nhien trong mang , phan tu moi them vao mang va vi tri them vao phai do nguoi dung nhap vao \n");
       printf("6.Xoa phan tu tai vi tri cu the(Nguoi dung nhap) \n");
       printf("7.Sap xep mang theo thu tu giam dan(Bubble sort) \n");
       printf("8.Cho nguoi dung nhap vao 1 phan tu, tim kiem xem phan tu do co ton tai trong mang hay khong(Binary search) \n");
       printf("9.Xoa toan bo phan tu trung lap trong mang va hien thi toan bo phan tu doc nhat co o trong mang \n");
       printf("10.Dao nguoc thu tu cac phan tu trong mang \n");
       printf("11.Nhap so phan tu va gia tri cho mang \n");
        printf("Hay chon 1 so bat ki de thao tac: \n");
        scanf("%d",&n);
    switch(n){
            case 1:
            printf("nhap so phan tu cho mang \n");
            scanf("%d",&size);
            for(int i=0;i<size;i++){
            printf("hay nhap gia tri vao [%d] ",i);
            scanf("%d",&arr[i]);
            };
            break;
            case 2:
            if (size==0) {
                printf("chua co ba ki gia tri nao ton tai \n");
            }else {
                for(int i=0;i<size;i++) {
                    printf("arr[%d] = %d\n ",i,arr[i]);
                }
            }
            break;
            case 4:
             if (size < 2) {
                printf("Mang khong du phan tu!\n");
            } else {
                int min1 = arr[0];
                int min2 = 100;
                for (int i = 1; i < size; i++) {
                    if (arr[i] < min1) {
                        min2 = min1;
                        min1 = arr[i];
                    } else if (arr[i] > min1 && arr[i] < min2) {
                        min2 = arr[i];
                    }
                }
                if (min2 == 100) {
                    printf("Khong co so nho thu 2!\n");
                } else {
                    printf("Gia tri nho thu 2: %d\n", min2);
                }
            }
            break;
            case 5:
            if (size >= 100) {
                printf("Mang da day!\n");
                break;
            } else {
                int addIndex, addValue;
                printf("Nhap vao vi tri can them (0 -> %d): ", size);
                scanf("%d", &addIndex);
                if (addIndex < 0 || addIndex > size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri can them: ");
                scanf("%d", &addValue);
                for (int i = size; i > addIndex; i--) {
                    arr[i] = arr[i - 1];
                }
                arr[addIndex] = addValue;
                size++;
                printf("Them thanh cong!\n");
            }
            break;
            case 6:
            printf("Nhap phan vi tri can  xoa: ");
            scanf("%d", &inputIndex);
            if (inputIndex <arr[0] || inputIndex > arr[size-1]) {
                printf("vi tri khong hop le!\n");
            } else {
                for (int i = inputIndex; i < size-1 ; i++) {
                    arr[i] = arr[i+1];
                }
                size--;
                printf("xoa thanh cong: ");
            }
            break;
        case 7:
            if (size==0) {
                printf("chua co ba ki gia tri nao tai \n");
            }else {
                for (int i =0; i < size; i++) {

                }
                printf("xoa thanh cong: ");
            }

            break;
        case 11:
            printf("thoat khoi chuong trinh");
            break;
            default:
            printf("lua chon ko hop le");
}
}
while(n!=11);
return 0;
};

