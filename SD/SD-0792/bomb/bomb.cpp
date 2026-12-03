#include<iostream>
using namespace std;
int a,b,c,d,e,f,g=1,cnt;
int main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>a>>a;
	while(a--){
		cin>>b>>c;e=b-1; 
		while(--b)cin>>d>>d>>d>>d;
		cin>>d>>d;
		while(--c){
			cin>>d>>d;
			cout<<e<<' ';
		}
		cout<<0<<'\n';
		cin>>d>>d;
	}
    return 0;
}
