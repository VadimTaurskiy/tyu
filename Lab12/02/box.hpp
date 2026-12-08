class box {
    private:
        double lenght;
        double width;
        double height;
    public:
        box(double l, double w, double h):
            lenght(l), width(w), height(h){}
        
        double Volume() const {
            return lenght * width * height;
        }   

        double allSurface() const {
        return 2 * (lenght * width + width * height + lenght * height);
    }
};
