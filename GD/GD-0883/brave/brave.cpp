#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 500005;
int n,m,k,s,t,c,q,x,b,y,r,a[N],qz[N],qm[N],hz[N],hm[N];

struct node{
	int pos,x;
}kl[N];

signed  main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n  >> q;
		qz[0] = qm[0] = hz[n] = hm[n] = 0;
		for(int i =1;i<=n;i++){
			cin >> a[i];
			qz[i] = qz[i-1]+a[i];
			qm[i] = max(qm[i-1],a[i]);
		}
		for(int i = n;i>=1;i--){
			hz[i] = hz[i+1]+a[i];
			hm[i] = max(hm[i+1],a[i]);
		}
		for(int i =1;i<=n;i++){
			cin >> kl[i].x;
			kl[i].pos = i;
		}
		while(q--){
			cin >> b >> y >> r;
			//找勇者位置(相对pos 
			
			int apos = 0,cpos = 1,npos = 0;
			while(kl[cpos].x<y && cpos<=n){
				cpos++;apos++;
			}
			if(y>kl[n].x){
				cout << b<<" ";continue;
			}
			if(y<kl[1].x){
				cpos = 1;
			}
			//kl[mid].x <= y < kl[mid+1].x
			//向右找第一个k 满足b+qz[k-1]-qz[apos]<a[k] (第一个打不过的怪兽; 
			//好像没法二分
			bool op = 0;
			for(int k = cpos;k<=n;k++)//尝试走到第k只怪兽 并尝试打败 
			{
				int cost = kl[k].x-y;
				
				if(r>=cost && b>=a[k]){//能走 并打败 
			
					r-=cost;
					y = kl[k].x;b+=a[k];
					npos = k;
					if(k == n)//一直向右
					{
						cout << b <<" ";
						op = 1;
						break; 
					 } 
				} 
				else{//不能打败或走不到 
					r-=cost;
					y = kl[k].x;
					break;
				} 
				
			} 
			if(op)continue;
		
			if(y-kl[apos].x>r ){//没法向左继续走到下一个怪兽处了 
				cout << b<<" ";continue;
			} 
			
			for(int k = apos;k>=1;k--){
				int cost = y-kl[k].x;
				if(r>=cost && b>=a[k]){//能走 并打败 
					r-=cost;
					y = kl[k].x;b+=a[k];
					npos = k;
				} 
				else{//若不能打败就没招了 
					break;
				} 
			}
			cout << b <<" ";
			
		}
		cout << "\n";
		
	}
		
		
		 
		
		
		

	
	return 0;
} 
