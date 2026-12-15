#ifndef DATA_H
#define DATA_H

class Data{
    private:
        int dia, mes, ano;
        int numDiasMes [12] = {0,31,59,90,120,151,
        181,212,243,273,304,334};
        int dataToInt();
        Data intToData(int num);
    public:
        Data(int d, int m, int a);
        Data();
        ~Data();
        void setDay(int d);
        void setMonth( int m);
        void setYear(int a);
        int numDiasEntre2datas(Data d);
        int comparar(Data d);
        void imprime();
};

#endif