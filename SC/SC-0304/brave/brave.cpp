#include<bits/stdc++.h>
using namespace std;

const int N=7e5;

long long in(){
	long long t=1,k=0;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')t=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		k=k*10+ch-'0';
		//cout<<k<<endl;
		ch=getchar();
	}
	return k*t;
}

long long a[N],x[N],b[N],y[N],rr[N];
long long qian[N];

//void bbb(int tmpy,int tmpb,int tmpr,int tmpi,int id){
//	int tmpid=lower_bound(a+id,a+1+n,tmpb)-a;
//	if(x[tmpid]-tmpy>=tmpr){
//		int lian=lower_bound(x+id)
//		cout<<b[tmpi]+qian
//	}
//}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c=in(),t=in();
	while(t--){
		long long n=in(),q=in();
		for(int i=1;i<=n;i++){
			a[i]=in();
			//qian[i]=qian[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			x[i]=in();
		}
		for(int i=1;i<=q;i++){
			b[i]=in();y[i]=in();rr[i]=in();
		}
		
		for(int i=1;i<=q;i++){
			if(x[n]<y[i]){
				cout<<b[i]<<" ";
				continue;
			}
			long long tmpy=y[i];
			long long id=lower_bound(x+1,x+1+n,tmpy)-x;
			long long tmpb=b[i],tmpr=0,l=id-1,r=id;//tmpy=y[i];
//			cout<<id<<endl;
			bool bb=0;
			while(1){
				if((r>n&&bb==0)||(l<1&&bb==1)){
					cout<<tmpb<<" ";
					break;					
				}
				if(a[r]>tmpb&&a[l]>tmpb){
					cout<<tmpb<<" ";
					break;					
				}
				
				if(bb==0){
					tmpr+=x[r]-tmpy;
					if(tmpr>rr[i]){
						cout<<tmpb<<" ";
						break;
					}else if(tmpr==rr[i]){
						if(a[r]<=tmpb){
							tmpb+=a[r];
						}
						cout<<tmpb<<" ";
						break;
					}
					if(a[r]<=tmpb){
						tmpb+=a[r];
						r++;
						tmpy=x[r-1];
					}else{
						bb=1;
					}
				}
				if(bb==1){
					tmpr+=tmpy-x[l];
					if(tmpr>rr[i]){
						cout<<tmpb<<" ";
						break;
					}else if(tmpr==rr[i]){
						if(a[l]<=tmpb){
							tmpb+=a[l];
						}
						cout<<tmpb<<" ";
						break;
					}
					if(a[l]<=tmpb){
						tmpb+=a[l];
						l--;
						tmpy=x[l+1];
					}else{
						bb=0;
					}					
				}
			}
		}
		cout<<endl;
	}
	
	
	
	return 0;
}
/*
0 1
6 6
2 1 1 1 1 1
-6 -4 -2 0 2 4
1 3 1
1 3 1
1 3 2
1 3 1000
1 3 1000
2 3 1000
*/