#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,k,num,p,q,r,l,i;
bool f;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<=b){
		swap(a,b);}
		k=a-b;
		if(k==0){
		cout<<a<<"\n";}
		else{
			p=k;
			f=false;
			i=2;
			while(p){
				l=k/p;
				if(a%p==0)q=a/p;
				else q=a/p+1;
				if(b%p==0)r=b/p;
				else r=b/p+1;
				if(!f){
					if(q-r>=l)num=p*q*(q-l);
				    else num=p*r*(r+l);
				    f=true;
				}else{
					if(q-r>=l)num=min(num,p*q*(q-l));
				    else num=min(num,p*r*(r+l));
				}
				if(p==1)break;
				while(p%i!=0){
					i++;
				}
				p/=i;
			}
			cout<<num<<"\n";
		}
	}
	return 0;
}
