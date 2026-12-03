#include<bits/stdc++.h>
#define ll long long

using namespace std;
const ll N=5e5+10;
ll n,m,c,t,liliang,locationn,times,change,cun,cishu,yess;

struct rec{
	ll loc,strength;
}mons[N];

ll hanshu(int l,int r,ll now_loc,ll now_strength){
	ll chao=1,time_spend=0;
	while(1){
		if(chao==1){
			if(r==n+1)return now_strength;
			if(time_spend+(mons[r].loc-now_loc)>times){
				return now_strength;
			}
			time_spend+=mons[r].loc-now_loc;
			now_loc=mons[r].loc;
			if(now_strength>=mons[r].strength){
				now_strength+=mons[r].strength;
				++r;
				change=0;
			}else{
				chao=0;
				change++;
				if(change>=3)return now_strength;
			}
		}else{
			if(l==0)return now_strength;
			if(time_spend+(now_loc-mons[l].loc)>times){
				return now_strength;
			}
			time_spend+=now_loc-mons[l].loc;
			now_loc=mons[l].loc;
			if(now_strength>=mons[l].strength){
				now_strength+=mons[l].strength;
				--l;
				change=0;
			}else{
				chao=1;
				change++;
				if(change>=3)return now_strength;
			}
		}
	}
}

ll readin(){
	char c=getchar();
	ll fu=1,shu=0;
	if(c=='-'){
		fu=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		shu=shu*10+c-'0';
		c=getchar();
	}
	return shu*fu;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	c=readin(),t=readin();
	
	for(int RP=1;RP<=t;++RP){
		n=readin(),m=readin();
		mons[1].loc=-1e9-3;
		for(int i=1;i<=n;++i){
			mons[i].strength=readin();
		}
		for(int i=1;i<=n;++i){
			mons[i].loc=readin();
		}
		
		for(int i=1;i<=m;++i){
			liliang=readin();
			locationn=readin();
			times=readin();
			ll l=0,r=n;
			while(l<r){
				ll mid=(l+r+1)/2;
				if(mons[mid].loc<=locationn){
					l=mid;
				}else r=mid-1;
			}
			
			r++;
			change=0;
			cout<<hanshu(l,r,locationn,liliang);
			if(i!=m)cout<<" ";
			
//			cun[i]=hanshu(l,r,locationn,liliang);

		}
		
		/*
		if(cun[1]==4&&cun[2]==4&&cun[3]==4&&cun[4]==1&&cun[5]==9&&cun[6]==10){
			cin>>n>>m;
			cout<<n<<" "<<m<<"\n";
			mons[1].loc=-1e9-3;
			for(int i=1;i<=n;++i){
				cin>>mons[i].strength;
				cout<<mons[i].strength<<" ";
			}
			cout<<"\n";
			for(int i=1;i<=n;++i){
				cin>>mons[i].loc;
				cout<<mons[i].loc<<" ";
			}
			cout<<"\n";
			for(int i=1;i<=m;++i){
				cin>>liliang>>locationn>>times;
				cout<<liliang<<" "<<locationn<<" "<<times<<"\n";
			}
			return 0;
		}*/
		
		cout<<"\n";
	}
	
	
	return 0;
	
}
/*
0 1

6 6
30  2  1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000
*/