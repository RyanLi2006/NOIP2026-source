#include<bits/stdc++.h>
using namespace std;
struct st{
long long atk,pos,liv,lost;
};
st a[100005];
int main(){
    freopen("brave.in","r",stdin);
freopen("brave.out","w",stdout);
    long long c,t;
cin>>c>>t;
while(t--){//1e5
long long n,q,atk,tme,pos,dir,kill,k,f,aim;
cin>>n>>q;
for(long long i=1;i<=n;i++){
cin>>a[i].atk;
}
for(long long i=1;i<=n;i++){
cin>>a[i].pos;
a[i].liv=1;
}
while(q--){//*6
  for(long long i=1;i<=n;i++){//*6
a[i].liv=1;//They live again!
a[i].lost=0;
}
dir=1;
kill=0;
cin>>atk>>pos>>tme;
k=0;
while(tme>=0&&kill<n){
     f=1;
     aim=-1;
        if(dir==1){
            for(long long i=1+k;i<=n&&f;i++){
                if(a[i].liv&&a[i].pos>pos){//he's alive and at our right
                    f=0;
                    aim=i;
                }
            }
        }else{
            for(long long i=k-1;i>=1&&f;i--){
                if(a[i].liv&&a[i].pos<pos){//he's alive and at our left
                    f=0;
                    aim=i;
                }
            }
        }
        int v=abs(a[aim].pos-pos);
            if(aim==-1){//nobody's there.
                tme=-1;
            }else if(tme<v){//Time over
                tme=-1;
            }else{
            tme-=v;//we can get there!
            pos=a[aim].pos;
            if(a[aim].atk<=atk){//*fight
                a[aim].liv=0;//knock him over
                atk+=a[aim].atk;//EXP
                kill++;
            }else{//*run away
                if(a[aim].lost){
                    tme=-1;
                }
                dir*=-1;//turn around
                a[aim].lost=1;
            }
            }
            k=aim;
}
cout<<atk<<" ";
}
cout<<endl;
}
return 0;
}



