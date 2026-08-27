#include <stdio.h>
#include <windows.h>

int main()
 {
    SetConsoleOutputCP(CP_UTF8);
    int num ;
    int i=1;

    //รับค่าจำนวนเต็มจากผู้ใช้
    printf("กรุณาใส่แม่สูตรคูณที่ต้องการ: ");
    scanf("%d", &num);
    
   
    //แสดงผลลัพธ์ของแม่สูตรคูณ
        printf("ผลลัพธ์ของแม่สูตรคูณ %d x %d = %d\n", num, i, num*i);
        while(i<=12){
            printf("%d x %d = %d\n", num, i, num*i);
           i++; i = i + 1;
    }
    return 0;
   
}