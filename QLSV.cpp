#include<stdio.h>
#include<string.h>
typedef struct {
	char ten[50];
	int ma;
	float d1,d2,d3;
}SV;

void nhap(SV a[],int n){
	for(int i=0;i<n;i++){
		scanf("%s %d %f %f %f",a[i].ten,&a[i].ma,&a[i].d1,&a[i].d2,&a[i].d3);
	}
}

void in(SV a[],int n){
	for(int i=0;i<n;i++){
		float dtb=(a[i].d1+a[i].d2+a[i].d3)/3;
		printf("%s %d %.2f %.2f %.2f %.2f \n",a[i].ten,a[i].ma,a[i].d1,a[i].d2,a[i].d3,dtb);
	}
}


void sapxepchon(SV a[],int n){
	for(int i = 0; i < n - 1; i++) {
        int vtmin = i;

        for(int j = i + 1; j < n; j++) {
            if(strcmp(a[j].ten,a[vtmin].ten)<0 ||strcmp(a[j].ten,a[vtmin].ten)==0 && a[j].ma<a[vtmin].ma ) {
                vtmin = j;
            }
        }
        if(vtmin!=i){
        	SV temp = a[i];
        	a[i] = a[vtmin];
        	a[vtmin] = temp;
		}
    }
	
}
int main(){
	SV a[100];
	int n;
	scanf("%d",&n);
	nhap(a,n);
	sapxepchon(a,n);
	in(a,n);
	return 0;
}


