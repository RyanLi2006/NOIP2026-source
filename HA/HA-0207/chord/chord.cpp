#include<bits/stdc++.h>
using namespace std;
unsigned long long c,t,a,b,k,tp;
int main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
//	if(c<=9){
//		while(t--){
//			cin>>a>>b;
//			if(a==b){
//				cout<<a<<"\n";
//				continue;
//			}
//			if(a<b) swap(a,b);
//			k=a-b;
//			if(k==1){
//				cout<<a*b<<"\n";
//				continue;
//			}
//			if(isP(k)){
//				tp=ceil(1.0*a/k);
//				cout<<tp*k<<"\n";
//				continue;
//			}
//			for(int x=0;x<=k;x++){
//				if((a+x)%(b+x)==0){
//					cout<<a+x<<"\n";
//					break;
//				}
//			}
//		}
//		return 0;
//	}
//	if(c==10||c==11||c==12){
//		while(t--){
//			cin>>a>>b;
//			cout<<a*b<<"\n";
//		}
//		return 0;
//	}
	if(c==16||c==17||c==18){
		while(t--){
			cin>>a>>b;
			if(a<b) swap(a,b);
			k=a-b;
			tp=ceil(1.0*a/k);
			cout<<tp*k<<"\n";
		}
		return 0;
	}
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		k=a-b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(b>=k){
			tp=ceil(1.0*b/k);
			a+=(tp*k-b);
			cout<<(a*tp)<<"\n";
			continue;
		}
		if(b<k){
			if(b>k/2){
				a+=(k-b);
				cout<<a<<"\n";
				continue;
			}
			else{
				for(int x=0;x<=k;x++){
					if(k%(b+x)==0){
						a+=x;
						cout<<(a)<<"\n";
						break;
					}
				}
				continue;
			}
		}
	}
	return 0; 
}
