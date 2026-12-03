#include<bits/stdc++.h>
using namespace std;
#define LL  long long
struct mos{
	int a,x;
	bool live=1;
}mo[610000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
//	cout<<2;
	int u;
	cin>>u>>u;
	while(u--){
	
	LL n,q,b,y,rr;
	cin>>n>>q;
	mo[0].a=0;
	for(int i=1;i<=n;i++){
		cin>>mo[i].a;
//		mo[i].b=mo[i-1].b+mo[i].a;
	}
	for(int i=1;i<=n;i++){
		cin>>mo[i].x;
	}	
	while(q--){
//	cout<<q;
	cin>>b>>y;
	cin>>rr;
//	cout<<q;
	int ca=1;
	for(int i=1;i<=n;i++){
		if(mo[i].x>y){
			rr-=(mo[i].x-y);
			y=i;
			ca=0;
			break;
		}
	}
	if(ca){
		cout<<b<<" ";
	}else{
	int le=y-1,ri=y;
	bool dir=1;//·½Ïò 
	bool ans=1;
	while(rr>=0){
//	cout<<q<<" pp";
		if(dir){//ÏòÓÒ 
//		cout<<rr<<" rr ";
			if(b>=mo[ri].a){
				b+=mo[ri].a;
				ri++;
				rr-=(mo[ri].x-mo[ri-1].x);
			}else{
				rr-=(mo[ri].x-mo[le].x);
				dir=0;
			}
			
		}else{
//		cout<<rr<<" rr ";
			if(b>=mo[le].a){
				b+=mo[le].a;
				le--;
				rr-=(mo[le+1].x-mo[le].x);
			}else{
				rr-=(mo[ri].x-mo[le].x);
				dir=1;
			}
			
		}
//		cout<<le<<" "<<ri<<endl;
		if(((le<=0)&&(dir==0))||((dir==1)&&(ri>=n+1))){
			cout<<b<<" ";
			ans=0;
			rr=-1;
		}
		if(((le>=1)&&(ri<=n))&&(mo[le].a>b)&&(mo[ri].a>b)){
			cout<<b<<" ";
			ans=0;
			rr=-1;
		}
	}
	if(ans){
		cout<<b<<" ";
	}}
	}cout<<endl;
	}
	return 0;
}

