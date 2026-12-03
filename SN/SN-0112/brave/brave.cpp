//SN-0112 冯睦子 西安市渭北中学  
#include<bits/stdc++.h>
using namespace std;
long long n,q,t,c,ti;
queue<long long> que;
struct T{
	long long p,atk,li=1;
}m[500007],h;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>m[i].atk;
			m[i].li=1;
		}for(int i=1;i<=n;i++)
			cin>>m[i].p;
			
//		cout<<m[1].li;
		
		while(q--){
			long long left,right;
			cin>>h.atk>>h.p>>ti;
			h.li=1;
			if(h.p>m[n].p){
				que.push(h.atk);
				continue;
			}for(int i=1;i<=n;i++){
				if(m[i].p>h.p){
					left=i-1;
					right=i;
					break;
				}
			}
//		cout<<ti<<" ";		
//			cout<<m[left].p<<" "<<h.p<<" "<<m[right].p<<endl;
			while(ti>0){
//				cout<<ti<<" ";
				if(h.li==1&&ti-m[right].p+h.p>=0){
//					cout<<ti<<" "<<h.p<<" "<<m[right].p<<endl;
					ti-=(m[right].p-h.p);
					h.p=m[right].p;
					if(h.atk>=m[right].atk){
						h.atk+=m[right].atk;
						right++;
					}else
						h.li=0;
				}else if(h.li==0&&ti-h.p+m[left].p>=0){
					ti-=(h.p-m[left].p);
					h.p=m[left].p;
					if(h.atk>=m[left].atk){
						h.atk+=m[left].atk;
						left--;
					}else
						h.li=1;
				}else{
					ti=0;
					break;	
				}if(h.p<=m[1].p&&ti>0&&h.li==0||h.p>=m[n].p&&ti>0&&h.li==1){
					ti=0;
					break;
				}if(h.atk<m[left].atk&&h.atk<m[right].atk){
					ti=0;
					break;
				}
			}que.push(h.atk);
		}while(!que.empty()){
			cout<<que.front()<<" ";
			que.pop();
		}cout<<'\n';
	}return 0;
}
