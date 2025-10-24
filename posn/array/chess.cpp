#include <bits/stdc++.h>
using namespace std;

char arra[20][20]; //ตาราง pawn=1 rook=2 bi=3 q=4 k=5 knig=6
int check[20][20]; //มีตัวอะไรบังไหมถ้าค่า

int main() {
    cin.tie(nullptr)->sync_with_stdio(0);
    int q,ki,kj,Ki,Kj;
    int h=7;
    cin>>q;
    int r,d;
    for (int u=0;u<q;u++) {
        int c=4;
        int left=0,right=0;
        bool f=false;
        bool t=false;
        bool qf=false;
        bool qt=false;
        bool rQ=false;
        bool Rq=false;
        bool ans=false;
        for (int i=2;i<10;i++) {
            for (int j=2;j<10;j++) {
                cin>>arra[i][j];
                if (arra[i][j]=='.') {
                    check[i][j]=-1;
                }
                else if (arra[i][j]=='p') {
                    check[i][j]=1;
                }
                else if (arra[i][j]=='r') {
                    check[i][j]=2;
                }
                else if (arra[i][j]=='b') {
                    check[i][j]=3;
                }
                else if (arra[i][j]=='q') {
                    check[i][j]=4;
                }
                else if (arra[i][j]=='k') {
                    check[i][j]=5;
                    ki=i;
                    kj=j;
                }
                else if (arra[i][j]=='n') {
                    check[i][j]=6;
                }
                else if (arra[i][j]=='P') { //ตัวใหญ่
                    check[i][j]=7;
                }
                else if (arra[i][j]=='R') {
                    check[i][j]=8;
                }
                else if (arra[i][j]=='B') {
                    check[i][j]=9;

                }
                else if (arra[i][j]=='Q') {
                    check[i][j]=10;
                }
                else if (arra[i][j]=='K') {
                    check[i][j]=11;
                    Ki=i;
                    Kj=j;
                }
                else if (arra[i][j]=='N') {
                    check[i][j]=12;
                }
            }
        }
        if (check[ki+1][kj+1]==7 || check[ki+1][kj-1]==7) {
            cout<<"P check black king."<<"\n";
            ans = true;
        }
        else if(check[Ki-1][Kj+1]==1 || check[Ki-1][Kj-1]==1) {
            cout<<"p check white king."<<"\n";
            ans = true;
        }

        if ((check[ki+1][kj+2]==12 || check[ki+1][kj-2]==12 || check[ki-1][kj+2]==12 || check[ki-1][kj-2]==12 ||
            check[ki+2][kj+1]==12 || check[ki+2][kj-1]==12 || check[ki-2][kj+1]==12 || check[ki-2][kj-1]==12 ) and check[ki][kj]==5
            ) {
            cout<<"N check black king."<<"\n";
            ans=true;
        }
        if ((check[Ki+1][Kj+2]==6 || check[Ki+1][Kj-2]==6 || check[Ki-1][Kj+2]==6 || check[Ki-1][Kj-2]==6 ||
            check[Ki+2][Kj+1]==6 || check[Ki+2][Kj-1]==6 || check[Ki-2][Kj+1]==6 || check[Ki-2][Kj-1]==6 ) and check[Ki][Kj]==11
            ) {
            cout<<"n check white king."<<"\n";
            ans=true;
        }
        while (c) {
            r=ki;
            d=kj;
            while(check[r][d]!=0) {
                if (check[r][d] == 8) {
                    Rq=true;
                    break;
                }
                else if (check[r][d]==10) {qf=1; break;}
                else if(check[r][d]==-1) {
                    if (c==4) {
                        r++;
                    }
                    if (c==3) {
                        r--;
                    }
                    if (c==2) {
                        d++;
                    }
                    if (c==1) {
                        d--;
                    }
                }
                if (check[r][d]!=9 and check[r][d]!=10 and check[r][d]!=1) {
                    break;
                }
            }
            c--;
        }
        c=4;
        //Rook
        while (c) {
            r=Ki;
            d=Kj;
            while(check[r][d]!=0) {
                if (check[r][d] == 2) {
                    rQ=true;
                }
                else if (check[r][d]==4) {qt=1; break;}
                else if(check[r][d]==-1) {
                    if (c==4) {
                        r++;
                    }
                    if (c==3) {
                        r--;
                    }
                    if (c==2) {
                        d++;
                    }
                    if (c==1) {
                        d--;
                    }
                }
                if (check[r][d]!=9 and check[r][d]!=10 and check[r][d]!=1) {
                    break;
                }
            }
            c--;
        }
        c=4;
        while (c) {
            r=ki;
            d=kj;
            //cout<<c<<" = "<<r<<' '<<d;
            while(check[r][d]!=0) {
                if (check[r][d]==9) {f=1; break;}
                else if (check[r][d]==10) {qf=1; break;}
                else if (check[r][d]==-1) {
                    if (c==4) {
                        r++;
                        d++;
                    }
                    if (c==3) {
                        r++;
                        d--;
                    }
                    if (c==2) {
                        r--;
                        d++;
                    }
                    if (c==1) {
                        r--;
                        d--;
                    }
                }
                if (check[r][d]!=9 and check[r][d]!=10 and check[r][d]!=1) {
                    break;
                }
            }
            c--;
        }
        c=4;
        while (c) {
            r=Ki;
            d=Kj;
            while(check[r][d]!=0) {
                if (check[r][d]==3) {t=1; break;}
                else if (check[r][d]==4) {qt=1; break;}
                else if (check[r][d] == -1) {
                    if (c==4) {
                        r++;
                        d++;
                    }
                    if (c==3) {
                        r++;
                        d--;
                    }
                    if (c==2) {
                        r--;
                        d++;
                    }
                    if (c==1) {
                        r--;
                        d--;
                    }
                }
                if (check[r][d]!=9 and check[r][d]!=10 and check[r][d]!=1) {
                    break;
                }
            }
            c--;
        }
        if (f==true) {
            cout<<"B check black king."<<"\n";
            ans=true;
        }
        else if(t==true) {
            cout<<"b check white king."<<"\n";
            ans=true;
        }
        if (qf==true) {
            cout<<"Q check black king."<<"\n";
            ans=true;
        }
        else if(qt==true) {
            cout<<"q check white king."<<"\n";
            ans=true;
        }
        if (Rq==true) {
            cout<<"R check black king."<<"\n";
            ans=true;
        }
        else if(rQ==true) {
            cout<<"r check white king."<<"\n";
            ans=true;
        }
        if (ans == false) {
            cout<<"No king is in check."<<"\n";
        }
    }
}
/*
3
......r.
pppppppp
...n..k.
.R...B..
..k.....
........
PPPPPPPP
K.......
rnbqkbnr
pppppppp
...n....
........
........
..q.....
PPPPPPPP
RNBQKBNR
rnbQk.nr
ppp..ppp
..q.pn..
...pQ...
.BPP....
...nq...
PPPPPPPP
RNB.kR..
*/
