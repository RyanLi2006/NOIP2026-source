#include<bits/stdc++.h>
using namespace std;
struct k{
	int n,q,a[7],x[7],b[7],y[7],r[7],answer[7];
	void init(){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) cin>>b[i]>>y[i]>>r[i],y[i]-=x[1];
		for(int i=n;i;i--) x[i]-=x[1];
	}
	void output(){
		cout<<n<<" "<<q<<endl;
		for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		cout<<endl;
		for(int i=1;i<=n;i++) cout<<x[i]<<" ";
		cout<<endl;
		for(int i=1;i<=q;i++) cout<<b[i]<<" "<<y[i]<<" "<<r[i]<<endl;
		cout<<"answer."<<endl;
		for(int i=1;i<=q;i++) cout<<answer[i]<<" ";
		cout<<endl;
	}
}b[100001];
int main(){
	freopen("brave.in","r",stdin);
	int id,T;
	cin>>id>>T;
	for(int i=1;i<=T;i++) b[i].init();
	freopen("brave2.ans","r",stdin);
	for(int i=1;i<=T;i++){
		for(int j=1;j<=b[i].q;j++) cin>>b[i].answer[j];
	}
	int a[7];
	bool flag;
	freopen("brave2.out","r",stdin);
	for(int i=1;i<=T;i++){
		flag=false;
		for(int j=1;j<=b[i].q;j++){
			cin>>a[j];
			if(a[j]!=b[i].answer[j]) flag=true;
		}
		if(i==1){
			cout<<"Error on line"<<i<<":"<<endl;
			cout<<"input."<<endl;
			b[i].output();
			cout<<"output."<<endl;
			for(int j=1;j<=b[i].q;j++) cout<<a[j]<<" ";
			cout<<endl;
			return 0;
		}
	}
}