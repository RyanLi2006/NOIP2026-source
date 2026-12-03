/*
1.freopen
2.以什么为顶点
3.long long
4.数组大小 
*/ 
//不会快输出 不调了 36pts?(x)  4~8pts 
#include<bits/stdc++.h>
using namespace std;
//struct A{
//	int x,y;
//	bool operator < (const A&ot)const{
//		return x<ot.x;
//	}
//	bool operator > (const A&ot)const{
//		return x>ot.x;
//	}
//}a[1001];
int n,q;
int a[800021];
int b[800031];
int c[800031];
int f(int y){
	int l=1;int r=n;
	while(l<=r){
		int mid=(l+r)/2;
		if(b[mid]<y){
			l=mid+1;
		}else{
			r=mid-1;
		}
	}
	return l;
}
int read_i(){
	char t;
	int y=1,p=0;
	t=getchar();
	while(t<'0'||t>'9'){
		if(t=='-')y=-1;
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		p*=10;
		p=p-'0'+t;
		t=getchar();
	}
	return p*y;
} 
long long read_ll(){
	char t;
	long long y=1,p=0;
	t=getchar();
	while(t<'0'||t>'9'){
		if(t=='-')y=-1;
		t=getchar();
	}
	while(t>='0'&&t<='9'){
		p*=10;
		p=p-'0'+t;
		t=getchar();
	}
	long long u=p*y;
	return u;
} 
int N,T;
int main(){
	//freopen
	//freopen
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	N=read_i();
	T=read_i();
	while(T--){
		n=read_i();
		q=read_i();
		for(int i=1;i<=n;i++){
			a[i]=read_i();
		//	cout<<a[i]<<" ";
		}
//		cout<<"\n";
		for(int i=1;i<=n;i++){
			b[i]=read_i();
			c[i]=-1;
	//		cout<<b[i]<<" ";
		}
	//	cout<<"\n";
		while(q--){
			long long t;long long y,r;
			t=read_ll();//攻击 
			y=read_ll();//坐标 
			r=read_ll();//时长 
		//	cout<<t<<" "<<y<<" "<<r<<"\n";
			int o,p;
			if(y<b[1]){
				o=-1,p=1;
			}else if(y>b[n]){
				printf("%lld ",t);
				continue;
			}else{
				o=f(y)-1;
				p=o+1;
			}
			int fx=1;
			bool ne=true;
			bool li=false;
			bool yq=false;
			while(ne){
				ne=false;
				int qwq=o,awa=p;
				if(fx==1){
					bool gta=false;
					while(b[p]-y<=r&&p<=n){
				//		cout<<t<<" "<<o<<" "<<p<<" "<<y<<" "<<r<<" "<<b[p]<<" "<<b[o]<<" "<<a[p]<<"\n";
						if(t>=a[p]){
							r-=(b[p]-y);
							y=b[p];
							t+=a[p];
							p++;
						}else{
							fx=-1;
							r-=(b[p]-1-y);
							y=b[p]-1;
							if(t==c[p]){
								break;
							}
							c[p]=t;
							ne=true;
							gta=true;
							break;
						}
					}
					if(!gta)break;
				}else{
					bool gta=false;
					while(y-b[o]<=r&&o>=1){
			//			cout<<t<<" "<<o<<" "<<p<<" "<<y<<" "<<r<<" "<<b[p]<<" "<<b[o]<<" "<<a[p]<<"\n";
						if(t>=a[o]){
							r-=(y-b[o]);
							y=b[o];
							t+=a[o];
							o--;
						}else{
							fx=1;
							r-=(y-b[o]-1);
							y=b[o]+1;
							if(t==c[o])break;
							c[o]=t;
							ne=true;
							gta=true;
							break;
						}
					}
					if(!gta)break;
					
				}
				if(li&&yq){
					break;
				}
			}
			printf("%lld ",t);
		}
		printf("\n");
	}
	return 0;
}
