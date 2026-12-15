#ifndef RELOGIO_H
#define RELOGIO_H

class Relogio{
    private:
        int h;
        int m;
        int s;
    public:
        int getHour();
        int getMin();
        int getSec();
        Relogio(int hh, int mm, int ss);
        ~Relogio();
        void setHour(int hh);
        void setMin(int mm);
        void setSec(int ss);
        void tique();
};

#endif