#include<bits/stdc++.h>
using namespace std;
int n,q,a[500005],x[500005],b,y;
bool die[500005],des=1;//方向 1为右
long long r;

void check() {
	int t_i=1,tmp=0,te=0,t[4];// 目标是第几个
	des=1;
	
	// 找初始状态在哪里
	while(x[t_i]<y) {
		t_i++;
		if(t_i>n) {
			cout<<b<<" ";
			return;
		}
	}
	
	while(r>0) {
		tmp++;
//		int qianer=tr+tl-te;
		t[tmp%4]=t_i;
		if(t[0]*t[1]*t[2]*t[3]!=0&&t[1]==t[3]&&t[0]==t[2])break;
//		te=t_i;
		if(des) {
			r-=(x[t_i]-y);
			if(r<0)break;
			if(b>=a[t_i]) {
				b+=a[t_i];
				die[t_i]=1;
			} else {
				des=0;
			}
		} else {
			r-=(y-x[t_i]);
			if(r<0)break;
			if(b>=a[t_i]) {
				b+=a[t_i];
				die[t_i]=1;
			} else {
				des=1;
			}
		}
		y=x[t_i];
//		cout<<b<<" "<<y<<" "<<r<<" "<<t_i<<endl;
		if(des) {t_i++;
			while(die[t_i]) {
				t_i++;
			}
			if(t_i>n)goto en;
		} else {t_i--;
			while(die[t_i]) {
				t_i--;
			}
			if(t_i<0)goto en;
		}
	}
	
en:
	cout<<b<<" ";
}

int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);

	int c,t;
	cin>>c>>t;

	for(int i=1; i<=t; i++) {
		for(int j=1; j<=n; j++) {
			a[j]=0;
			x[j]=0;
			die[j]=0;
		}

		cin>>n>>q;

		for(int j=1; j<=n; j++) cin>>a[j];
		for(int j=1; j<=n; j++) cin>>x[j];

		for(int j=1; j<=q; j++) {
			for(int t=1; t<=n; t++)
				die[t]=0;
			cin>>b>>y>>r;
			check();
		}
		cout<<endl;
	}


	return 0;
}


