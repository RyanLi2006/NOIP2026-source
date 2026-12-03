#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long Ull;

struct player{
	int x;
	int a;
	bool alive;
};
player b;
int n,q;
int c,t=0;
int ans[500001]={},p=1;
int main(){
	freopen("brave1.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>t;
	for(int m=1;m<=t;m++){
		vector <player> e1(n+1);
		for(int i=1;i<=n;i++){
			cin>>e1[i].a>>e1[i].x;
			e1[i].alive=true;
		}
		p=1;
		cin>>n>>q;
		for(int z=1;z<=q;z++){
			Ull r=0;
			bool arr=true;//arr为true时向左运动
            cin>>b.a>>b.x>>r;
            for(int i=1;i<=n;i++){
				e2[i].alive=true;
				e2[i].a=e1[i].a;
				e2[i].x=e1[i].x;
			}
            while(r--){
                if(arr) b.x+=1;
                else b.x-=1;
                for(int j=1;j<=n;j++){
                    if(b.x==e2[j].x&&e2[j].alive){
                        if(b.a>=e2[j].a){
                            e2[j].alive=false;
                            b.a+=e2[j].a;
                        }else arr=!arr;
                    }
                }
            }
				ans[p]=b.a;
                p++;
			}
			for(int i=1;i<=q;i++){
			cout<<ans[i]<<' ';
        }
        
        cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
