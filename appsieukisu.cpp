#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <windows.h>
//Ham dich chuyen con tro
void gotoXY(int x , int y ){
	COORD toado;
	toado.X = x;
	toado.Y = y;
	SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE),toado);
}
//Chuc nang tinh toan    
void tinhtoan(){
	system("cls");
	float a,b;
	char toantu;
	printf("Chuc nang tinh toan \n");
	scanf("%f %c %f", &a, &toantu,&b);
	gotoXY(13, 4) ;
	switch (toantu){
		case '+' : printf("%g", a+b); break;
		case '-' : printf("%g", a-b); break;
		case '*' : printf("%g", a*b); break;
		case '/' : printf("%g", a/b); break;
		case '>' : a>b ? printf("Yes") : printf("No"); break;
		case '=' : a==b ? printf("Yes") : printf("No"); break;
		case '<' : a<b ? printf("Yes") : printf("No"); break;
		case '^' : printf("%g", pow(a,b)); break;
		default : gotoXY(0,1);printf("Do khong phai 1 toan tu hop le ! ");
	}
	printf("\n");
	system("pause > nul");
	system("cls");
}
//Chuc nang vector
void nhapvector(double a[], int n){
	system("cls");
	printf("Vector : \n");
	for (int i = 0 ; i< n ; i++){
		printf("[       ]\n");
		gotoXY(1,i+1);
		scanf("%lf",&a[i]);
	}
}
void tinhtongvector(double a[], double b[], int n){
	printf("Vector 1 + vector 2 = (");
	for (int i = 0 ; i< n ; i++ ){
		printf(" %g ",a[i] + b[i]);
	}
	printf(")\n");
}
void tinhhieuvector(double a[], double b[], int n){
	printf("Vector 1 - vector 2 = (");
	for (int i = 0 ; i< n ; i++ ){
		printf(" %g ",a[i] - b[i]);
	}
	printf(")\n");
}
double tichvohuong(double a[], double b[], int n){
	double vohuong = 0;
	for (int i = 0 ; i<n ; i++){     
		vohuong+= a[i]*b[i];
	}
	return vohuong;
}
void tichcohuong(double a[], double b[], int n){
	double c[3]; 
	if (n == 3) {
		c[0] = a[1]*b[2] - a[2]*b[1];
		c[1] = a[2]*b[0] - a[0]*b[2];
		c[2] = a[0]*b[1] - a[1]*b[0];
		system("cls");
		printf("Tich co huong cua 2 vector la: ( %g; %g; %g )\n", c[0], c[1], c[2]);
	} 
	else if (n == 2) {
		c[0] = 0;
		c[1] = 0;
		c[2] = a[0]*b[1] - a[1]*b[0];
		system("cls");
		printf("Tich co huong cua 2 vector la: ( 0; 0; %g )\n", c[2]);
	}
}
double dodai(double a[],int n){
	double dodai=0;
	for (int i = 0 ; i<n; i++){
		dodai += a[i]*a[i];
	}
	return sqrt(dodai);
}
void vectordonvi(double a[], int n){
	printf("Vector don vi la ( ");
	for (int i = 0 ; i<n; i++){
		printf("%g ", a[i]/dodai(a,n));
	}
	printf(")\n");
}
double goc(double a[], double b[], int n){
double cgoc =	tichvohuong(a,b,n)/(dodai(a,n)*dodai(b,n));
	return acos(cgoc);
}  
void vector(){
	double v[4][3];
	int size[4]={0,0,0,0};
	int lc_v;
	do {
		system("cls");
		printf("Tinh toan vector\
		\n1. Khoi tao vector\
		\n2. Phep cong vector\
		\n3. Phep tru vector\
		\n4. Tich vo huong \
		\n5. Goc giua 2 vector \
		\n6. Vector don vi\
		\n7. Tich co huong\
		\n8. Xem cac vector da khoi tao\
		\n9. Do dai vector\
		\n0. Thoat\
		\nMoi ban nhap lua chon (0 - 9) :");
		scanf("%d", &lc_v);
		switch (lc_v){
			case 1 : {
				int lc_v_1;
				do {
					system("cls");
					printf("Khoi tao vector...\
					\n1. Vector A\
					\n2. Vector B\
					\n3. Vector C\
					\n4. Vector D\
					\n0. Tinh toan vector\
					\nMoi ban nhap lua chon (0 - 4) : ");
					scanf("%d", &lc_v_1);
					if(lc_v_1 >=1 && lc_v_1 <= 4){
						system("cls");
						int index = lc_v_1 - 1 ;
						printf("Kich thuoc 2 - 3 : ");
						scanf("%d",&size[index]);
						if (size[index]>=2 && size[index]<=3){
							nhapvector( v[index], size[index]);
						}
						else{
							printf("Loi kich thuoc !\n");
							size[index]= 0;
						}
					}
				}while (lc_v_1!=0);break;
				}
			case 2 : {
				system("cls");
				int v1, v2 ; 
				printf("Chon vector de tinh tong (1=A,2=B,3=C,4=D)\n");
				printf("Nhap vector thu nhat : "); scanf ("%d", &v1);
				printf("Nhap vector thu hai : "); scanf ("%d", &v2);
				if (v1>=1&&v1<=4 &&v2>=1&&v2<=4){
					int idx1= v1-1;
					int idx2 = v2 -1;
					if (size[idx1]==0 || size[idx2]==0) printf("Co vector chua duoc khoi tao !\n");
					else if (size [idx1]!=size[idx2]) printf("Loi kich thuoc !\n");
					else tinhtongvector(v[idx1],v[idx2],size[idx1]);
				}
				else printf("Loi chon vector !\n");
				system("pause");
				break;
			}
			case 3 : {
				system("cls");
				int v1, v2 ; 
				printf("Chon vector de tinh hieu (1=A,2=B,3=C,4=D)\n");
				printf("Nhap vector thu nhat : "); scanf ("%d", &v1);
				printf("Nhap vector thu hai : "); scanf ("%d", &v2);
				if (v1>=1&&v1<=4 &&v2>=1&&v2<=4){
					int idx1= v1-1;
					int idx2 = v2 -1;
					if (size[idx1]==0 || size[idx2]==0) printf("Co vector chua duoc khoi tao !\n");
					else if (size [idx1]!=size[idx2]) printf("Loi kich thuoc !\n");
					else tinhhieuvector(v[idx1],v[idx2],size[idx1]);
				}
				else printf("Loi chon vector !\n");
				system("pause");
				break;
			}
			case 4 : {
				system("cls");
				int v1, v2 ;
				printf("Chon vector de tinh tich vo huong (1=A,2=B,3=C,4=D)\n");
				printf("Nhap vector thu nhat : "); scanf("%d",&v1);
				printf("Nhap vector thu hai : "); scanf("%d", &v2);
				if (v1>=1 && v1 <= 4&&v2>=1 && v2 <= 4){
					int i1= v1 -1 ;
					int i2 = v2 -1 ;
					if (size[i1]==0 ||size[i2]==0 ) printf("Co bien chua duoc khoi tao ! ");
					else if (size[i1]!=size[i2]) printf("Do dai khong bang nhau !");
					else printf("Tich vo huong cua 2 vector 1 va 2 la : %g \n",tichvohuong(v[i1],v[i2],size[i1]));
				}
				else printf("Loi chon vector ! ");
				system("pause");
				break;
			}
			case 5 : {
				system("cls");
				int v1, v2 ; 
				printf("Goc giua 2 vector (1=A,2=B,3=C,4=D)\n");
				printf("Nhap vector thu nhat : "); scanf ("%d", &v1);
				printf("Nhap vector thu hai : "); scanf ("%d", &v2);
				if (v1>=1&&v1<=4 &&v2>=1&&v2<=4){
					int idx1= v1-1;
					int idx2 = v2 -1;
					if (size[idx1]==0 || size[idx2]==0) printf("Co vector chua duoc khoi tao !\n");
					else if (size [idx1]!=size[idx2]) printf("Loi kich thuoc !\n");
					else {system("cls");
					printf("Goc giua 2 vector vua nhap la : \
					\nTheo do     : %lf\
					\nTheo radian : %lf\n",(goc(v[idx1],v[idx2],size[idx1])*180)/M_PI,goc(v[idx1],v[idx2],size[idx1]));}
				}
				else printf("Loi chon vector !\n");
				system("pause");
				break;
			}
			case 6 : {
				system("cls");
				int vt; 
				printf("Chon vector de tim vecto don vi (1=A,2=B,3=C,4=D)\n");
				scanf ("%d", &vt);
				if (vt>=1&&vt<=4){
					int idx= vt-1;
					if (size[idx]==0) printf("Vector chua duoc khoi tao !\n");
					else vectordonvi(v[idx],size[idx]);
				}
				else printf("Loi chon vector !\n");
				system("pause");
				break;
			}
			case 7 : {
				system("cls");
				printf("Hay chon 2 vector de tinh tich co huong (1=A,2=B,3=C,4=D) : \n");
				int v1,v2;
				printf("Nhap vector thu nhat : ");scanf("%d",&v1);
				printf("Nhap vector thu hai : ");scanf("%d",&v2);
				if (v1>=1&&v1<=4&&v2>=1&&v2<=4){
					int id1 = v1-1 ;
					int id2 = v2-1 ;
					if(size[id1]!=size[id2]) printf("Loi kich thuoc !");
					else if (size [id1]==0 ||size [id2]==0  )printf("Co vector chua khoi tao ! ");
					else tichcohuong(v[id1],v[id2],size[id1]); system("pause");
				}
				else printf("Loi lua chon ! ");
				break;
			}
			case 8 : {
				system("cls");
				printf("Cac vector da duoc khoi tao la : \n");
				for (int i = 0 ; i< 4 ; i++){
					if (size[i] != 0 ){	
					printf("Vector %d : ",i+1);
					for(int j = 0 ; j<size[i]; j++){
					printf("%g ", v[i][j]);	
					}
					printf("\n");
					}
				}
				system("pause");
				break;
			}
			case 9 :{
				system("cls");
				int vt ;
				printf("Hay chon vector de tinh do dai (1=A,2=B,3=C,4=D) : ");
				scanf("%d",&vt);
				if(vt>=1&&vt<=4){
					int id= vt -1 ;
					if(size[id]==0) printf("Vector chua duoc khoi tao !");
					else {system("cls");printf("Do dai vector vua nhap la : %g \n",dodai(v[id],size[id]));system("pause");
					}
				}
				else printf("Loi chon vector !");
				break;
			}
			case 0 : system("cls"); break;
			default : system("cls");printf("Loi lua chon !"); 
		}
		}while (lc_v!=0);	
}
//Ham giao dien
int main(){
	int lc;
	do{
		printf("====== MENU ======\
		\n1.Tinh toan thong thuong \
		\n2.Tinh toan vector \
		\n3.Tinh toan ma tran\
		\n0.Thoat\
		\n==================\
		\nMoi ban nhap lua chon (0 - 3) : ");
		scanf("%d", &lc);
		switch (lc){
			case 1 : tinhtoan(); break;
			case 2 : system("cls");vector();break;
			case 3 : system("cls");printf("Tinh nang dang duoc phat trien !\n");system("pause > nul");system("cls");break;
			case 0 : system("cls"); printf("Cam on vi da dung app !");break;
			default : system("cls"); printf("Ban da nhap sai vui long nhap lai (0 - 3)! \n");
		}
	}while (lc!=0);
	return 0;
	}