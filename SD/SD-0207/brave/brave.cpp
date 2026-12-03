#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N=2e5+5;

int C,T;
ll lsh[N];

struct node{
	ll x,y;
}a[N];

bool cmp(node a,node b){
	return a.x<b.x;
}

ll in(){
	ll num=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-f;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		num=num*10+(c-'0');
		c=getchar();
	}
	return num*f;
}

void out(ll x){
	if(x<0){
		putchar('-');
		x=-x;
	}
	if(x<=9) putchar(x+'0');
	else out(x/10),putchar(x%10+'0');
}

void solve1(){
	ll n,q;
	n=in();q=in();
	a[n+1].x=0;a[n+1].y=0;
	for(int i=1;i<=n;i++) cin>>a[i].y;
	for(int i=1;i<=n;i++){
		a[i].x=in();
		lsh[i]=a[i].x;
	}
	sort(lsh+1,lsh+n+1);
	sort(a+1,a+n+1,cmp);
	while(q--){
		ll b,g,ti;
		b=in();g=in();ti=in();
		int r=lower_bound(lsh+1,lsh+n+1,g)-lsh;
		int l=r-1,la=-1,f=1,fir=1;
		while(ti>0){
			int flag=0;
			if(f==1){
				if(fir){
					while(lsh[r]-g<=ti){
						if(a[r].y<=b){
							flag=1;
							b+=a[r].y;
							r++;
							if(r>n){
								flag=-1;
								break;
							}
						}
						else{
							f=-f;
							break;
						}
					}
					ti-=lsh[r]-g;
					fir=0;
				}
				else{
					while(lsh[r]-lsh[l]<=ti){
						if(a[r].y<=b){
							flag=1;
							b+=a[r].y;
							r++;
							if(r>n){
								flag=-1;
								break;
							}
						}
						else{
							f=-f;
							break;
						}
					}
					ti-=lsh[r]-lsh[l];
				}
			}
			else{
				while(lsh[r]-lsh[l]<=ti){
					if(a[l].y<=b){
						flag=1;
						b+=a[l].y;
						l--;
						if(l<0){
							flag=-1;
							break;
						}
					}
					else{
						f=-f;
						break;
					}
				}
				ti-=lsh[r]-lsh[l];
			}
			if(flag==-1) break;
			else if(flag==0){
				if(la==-1) la=1;
				else break;
			}
			else la=-1;
		}
		out(b);
		putchar(' ');
	}
	printf("\n");
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	C=in();T=in();
	while(T--){
		if(C<=9) solve1();
	}
	
	return 0;
}



 
