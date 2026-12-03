#include<bits/stdc++.h>
using namespace std;
long long a,b[600005],x[600005],d,f;
long long c,y,t;
int aa(int l,int r){
	if(r<=l){
		return r;
	}
	int mob=(l+r)/2;
	if(y>x[mob]){
		return aa(mob+1,r);
	}else{
		return aa(l,mob);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>a>>a;
	while(a--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int l,r;
			cin>>c>>y>>t;
			if(y>x[n]){
				cout<<c<<' ';
			}else{
				r=aa(1,n);
				l=r-1;
				d=1;
				while(t>0){
					if(d%2==1){
						if(t>=x[r]-y){
							t-=x[r]-y;
							y=x[r];
							if(c>=b[r]){
								c+=b[r];
								r++;
							}else{
								d++;
							}
						}else{
							t=0;
						}
					}else{
						if(t>=y-x[l]){
							t-=y-x[l];
							y=x[l];
							if(c>=b[l]){
								c+=b[l];
								l--;
							}else{
								d++;
							}
						}else{
							t=0;
						}
					}
					if((d%2==1&&r>n)||(d%2==0&&l<1)||(c<b[l]&&c<b[r])){
						cout<<c<<' ';
						t=-20;
					}
				}
				if(t!=-20){
					cout<<c<<' ';
				}
			}
		}
		cout<<endl;
	}
} 
