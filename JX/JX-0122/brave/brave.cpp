#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,o,p,key=1;
vector<long long>m;
vector<long long>u;
vector<long long>x;
vector<long long>y;
vector<long long>z;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++){
		cin>>n>>q;
		for(int j=0;j<n;j++){
			cin>>c;
			m.push_back(c);
		}
		for(int j=0;j<n;j++){
			cin>>c;
			u.push_back(c);
		}
		for(int j=0;j<q;j++){
			cin>>c>>o>>p;
			x.push_back(c);
			y.push_back(o);
			z.push_back(p);
		}
		for(int j=0;j<q;j++){
			c=x[j];
			o=y[j];
			p=z[j];
			if(p>(u[n-1]-u[0])*5)p=(u[n-1]-u[0])*5;
			for(int k=0;p>0;k++){
				p-=1;
				if(key==1) o+=1;
				if(key==-1) o-=1;
				for(int e=0;e<n;e++)
				{
					if(o==u[e]){
						if(c>=m[e]){
							c+=m[e];
							m.erase(m.begin()+e);
							u.erase(u.begin()+e);
							}
						else{ key=-key;}
						break;
					}
				}
			}
			key=1;
			cout<<c<<' ';
		}
		cout<<endl;
		m.clear();
		u.clear();
		x.clear();
		y.clear();
		z.clear();
	}
}
