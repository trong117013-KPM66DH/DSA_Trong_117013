#include<stdio.h>
#include<stdlib.h>
typedef struct    {
    	char hoten[30];
    	int masv;
    	float d1, d2, d3;
}Data;
typedef struct tagNode    {
    	Data infor;
    	struct tagNode *prev,*next;
}Node;
typedef struct    {
    	Node *pHead;  
    	Node *pTail;
    	int spt;
}LList;
/////////////////////////////////////
void initList(LList *L)
    {
    	L->pHead = NULL;
    	L->pTail = NULL;
    	L->spt = 0;
    }
/////////////////////////////////////
int emptyList(LList L)
 {
    	return (L.spt == 0); 
}
int fullList(LList L)
 {
    	return (L.spt == 50); 
}
/////////////////////////////////////
void insert_Head(LList *L, Data x)
    {
    	Node *pp;
    	pp = (Node*) malloc(sizeof(Node));
    	pp->infor = x;
    	pp->prev = NULL;
    	pp->next = NULL;
    	if(emptyList(*L)){
    			L->pHead = pp;
    			L->pTail = pp;
    		}  	
        else {
        	L->pHead->prev=pp;
    		pp->next = L->pHead;
    		L->pHead = pp;
    		}
    	L->spt++;
    }
///////////////////////////////////////    
void insert_Tail(LList *L, Data x)
    {
    	Node *pp;
    	pp = (Node*) malloc(sizeof(Node));
    	pp->infor = x;
    	pp->prev = NULL;
    	pp->next = NULL;
    	if(emptyList(*L)){
    			L->pHead = pp;
    			L->pTail = pp;
    		}  	
        else {
        	L->pTail->next=pp;
    		pp->prev = L->pTail;
    		L->pTail = pp;
    		}
    	L->spt++;
    }
///////////////////////////////////////    
void insert_Taix(LList *L, Data x,Node *q)
    {
    	if(NULL==q){
    		return;
    		}  	
        else {
        	Node *pp;
    		pp = (Node*) malloc(sizeof(Node));
    		pp->infor = x;
    		pp->prev = NULL;
    		pp->next = NULL;
        	pp->next=q->next;
    		q->next->prev=pp;
    		q->next=p;
    		pp->prev=q;
    		if(L->pTail==q){
    			L->pTail=pp;
			}
			L->spt++;
    	}
    	
    }    
///////////////////////////////////////
void del_Head(LList *L, Data x, Node *q)
///////////////////////////////////////
void nhap(Data *x){
    printf("Nhap ma sv: ");
    scanf("%d", &(x->masv));
    if(x->masv > 0){
        printf("Nhap ma sv: ");
        scanf("%s", (x->hoten));
        printf("Nhap diem mon 1: ");
        scanf("%f", &(x->d1));
        printf("Nhap diem mon 2: ");
        scanf("%f", &(x->d2));
        printf("Nhap diem mon 3: ");
        scanf("%f", &(x->d3));
    }
}
void in(Data x){
    printf("Ten: %s, Ma: %d, Diem 1: %.2f, Diem 2: %.2f, Diem 2: %.2f\n", 
            x.hoten, x.masv, x.d1, x.d2, x.d3);
}
void processListnext(LList L){
    Node *pp = L.pHead;
    while( pp != NULL ){
        	in(pp->infor); //in d? li?u trong node 
        	pp = pp->next;
    	}
}
void processListprev(LList L){
    Node *pp = L.pTail;
    while( pp != NULL ){
        	in(pp->infor); //in d? li?u trong node 
        	pp = pp->prev;
    	}
}
/////////////////////////////////////////

int main(){
    LList L;
	int kt = 0;
	Data x;
	initList(&L); //tao ra 1 ds rong
	do{
	    printf("\nChuong trinh lam viec voi DSLK don SV\n");
	    printf("\n1: Them nut vao dau danh sach");
	    printf("\n2: Them nut vao cuoi danh sach");
	    printf("\n3: Them nut vao sau mot nut khac trong danh sach");
	    printf("\n4: Xoa phan tu dau");
	    printf("\n9: Duyet ds tu dau den cuoi");
	    printf("\n10: Duyet ds tu cuoi ve dau ");
	    printf("\n0: Thoat");
	    printf("\nMoi ban chon: ");
	    int chon;
	    scanf("%d", &chon);
	    switch(chon){
	        case 1: 
	            printf("Nhap so thông tin sv can them\n");
	            nhap(&x);
	            if(x.masv > 0) 
                	insert_Head(&L, x);
            	break;
            case 2:	
	            printf("Nhap so thông tin sv can them\n");
	            nhap(&x);
	            if(x.masv>0){
	            	insert_Tail(&L,x);
				}
            	break;
            case 3:
	            printf("Nhap so thông tin sv can them\n");
	            nhap(&x);
	            if(x.masv>0){
	            	insert_Taix(&L,x);
				}
            	break;
            case 4: 
                
                break;
            case 9: 
                processListnext(L);
                break; 
			case 10:
				processListprev(L);
				break;   
            case 0: 
                printf("Bye bye\n");
	            kt = 1;
        }
	}while(kt==0); 
}

