#include <bits/stdc++.h>
using namespace std;
long long xline[200000005]={};//in [i],i=x,[i]=atk
long long atks[750000]={};
long long poses[750000]={};



int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long c,t,n,q,atk,x,ATK,X,tim,mpos,lar,mid,sma,aim,trie;
    bool righting=true;
    cin >> c >> t;
    for(int j=0;j<t;j++){



        cin >> n >> q;
        for(int i=0;i<n;i++){
            cin >> atks[i];
        }
        for(int i=0;i<n;i++){
            cin >> mpos;
            xline[mpos+100000000]=atks[i];
            poses[i]=mpos;
        }
        sort(poses,poses+n);


        for(int i=0;i<q;i++){
            cin >> ATK >> X >> tim;
            if(tim>100000000) tim=100000000;
            righting=true;

            if(xline[X+100000000]!=0){
                if(ATK>=xline[X+100000000]){
                    ATK+=xline[X+100000000];xline[X+100000000]=0;
                }
                else {righting=!righting;}
                }
            while(tim>0){
                tim--;
                if(righting) X++;
                else X--;
                if(xline[X+100000000]!=0){
                    if(ATK>=xline[X+100000000]){
                        ATK+=xline[X+100000000];xline[X+100000000]=0;
                    }
                    else {righting=!righting;}
                }
            }


            cout << ATK << ' ';
        }
        cout << endl;
        for(int i=0;i<n;i++){
            xline[poses[i]+100000000]=0;
        }

    }
    return 0;
}
