#include<bits/stdc++.h>
#define tin(a,b) (a<=idt&&idt<=b)
using namespace std;
typedef long long lint;

const int N=5e5+6;

int n,idt;
int a[N];
lint x[N];

lint b,p,r;
int tw;

void A(int pl,int pr){
	for(int i=1;i<=r;i++){
		if(((pl<1||p<x[1])&&tw==-1)||((n<pr||p>x[n])&&tw==1)) break;
		p+=tw;
		if(pr<=n&&p==x[pr]){
			if(b>=a[pr]){
				b+=a[pr];
				pr++;
			}else tw*=-1;
		}
		if(1<=pl&&p==x[pl]){
			if(b>=a[pl]){
				b+=a[pl];
				pl--;
			}else tw*=-1;
		}
	}
	cout<<b<<" ";
}

void inline B(register int pl,register int pr){
	register int tmp=n;
	while(tmp&&r>0){
		if(((pl<1||p<x[1])&&tw==-1)||((n<pr||p>x[n])&&tw==1)) break;
		if(a[pl]>b&&b<a[pr]) break;
		
		if(tw==1&&x[pr]-p<=r){
			r+=p-x[pr];
			p=x[pr];
			//r=r-(x_pr-p)
			if(b>=a[pr]){
				b+=a[pr];
				pr++;
				tmp--;
			}else tw*=-1;
		}
		else if(tw==-1&&p-x[pl]<=r){
			r+=x[pl]-p;
			//r=r-(p-x_pl)
			p=x[pl];
			if(b>=a[pl]){
				b+=a[pl];
				pl--;
				tmp--;
			}else tw*=-1;
		}
		else break;
		
//		printf("%lld %lld %lld \n",b,p,r);
	}
	cout<<b<<" ";
}

void inline sol(){
	lint q; cin>>n>>q;
	
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	
	lint qr=q;
	while(qr--){
		tw=1;
		cin>>b>>p>>r;
		
		int pl,pr=lower_bound(x+1,x+1+n,p)-x;
		pl=pr-1;
		
		if((a[pl]>b&&b<a[pr])||p>x[n]){
			cout<<b<<" ";
			continue;
		}
		
		if(tin(1,2)||tin(4,6)){
			A(pl,pr);
			continue;
		}
		if(tin(3,3)||tin(10,12)){
//			cout<<" -- ";
			B(pl,pr);
			continue;
		}
		register tmp=n;
		for(int i=1;tmp&&i<=r;i++){
			if(((pl<1||p<x[1])&&tw==-1)||((n<pr||p>x[n])&&tw==1)) break;
			if(a[pl]>b&&b<a[pr]) break;
			
			p+=tw;
			if(pr<=n&&p==x[pr]){
				if(b>=a[pr]){
					b+=a[pr];
					pr++;
					tmp--;
				}else tw*=-1;
			}
			if(1<=pl&&p==x[pl]){
				if(b>=a[pl]){
					b+=a[pl];
					pl--;
					tmp--;
				}else tw*=-1;
			}
		}
		cout<<b<<" ";
		
	}
	cout<<"\n";
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	
	int t; cin>>idt>>t;
	while(t--) sol();
	
	return 0;
}