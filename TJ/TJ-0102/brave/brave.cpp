# include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,w,tx,x=1,mi=INT_MAX,ti,bl;
struct monster{
	long long zb,fight;
	long long f;
}a[500100];
struct brave{
	long long zb,fight,time;
	long long f;
}b[500100];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(w<t){
		w++;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].fight;
			a[i].f=1;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].zb;
		}
		for(int i=1;i<=q;i++){
			cin>>b[i].fight>>b[i].zb>>b[i].time;
			b[i].f=0;
			if(b[i].zb<a[1].zb){
				ti=1;
			} 
			else if(i!=1&&a[i].zb==a[i-1].zb){
				ti=bl;
			}
			else{
				for(int j=1;j<=n;j++){
					long long cha=abs(b[i].zb-a[j].zb);
					mi=min(mi,cha);
					if(mi==cha){
						ti=j;
					}
				}
			}
			bl=ti;
			mi=INT_MAX;
			if(a[ti].zb<b[i].zb){
				ti++;
			}
			while(1){
				b[i].time-=abs(a[ti].zb-b[i].zb);
				if(b[i].time<0){
					break;
				}
				else if(a[ti].fight<=b[i].fight&&a[ti].f==1){
					b[i].fight+=a[ti].fight;
					a[ti].f=0;
					b[i].f=0;
					b[i].zb=a[ti].zb;
				}
				else if(a[ti].fight<=b[i].fight&&a[ti].f==0){
					b[i].zb=a[ti].zb;
				}
				else if(a[ti].fight>b[i].fight){
					b[i].zb=a[ti].zb;
					x*=-1;
					b[i].f++;
				}
				ti+=x;
				if(ti>n||ti<1||b[i].f>=2){
					break;
				}
			}
			cout<<b[i].fight<<" ";
			for(int j=i;j<=n;j++){
				a[j].f=1;
			}

			x=1; 
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
