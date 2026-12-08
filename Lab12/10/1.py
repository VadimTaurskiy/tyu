class Point:
    def __init__(self,x,y):
        self.x = x
        self.y = y
    def __str__(self):
        return '(' + str(self.x) + "," + str(self.y) + ")"


class Rectangle:
        def __init__(self,tl,rd):
             self.topleft = tl
             self.rightdown = rd
        def __str__(self):
             return '|' + str(self.topleft) + "-" + str(self.rightdown) + "|"


class Segment:
    def __init__(self,tl,rd):
        self.topleft = tl
        self.rightdown = rd
    def __str__(self):
        return '[' + str(self.topleft) + "-" + str(self.rightdown) + ']'
    def length(self):
        return ((self.rightdown.x - self.topleft.x) ** 2 + (self.rightdown.y - self.topleft.y) ** 2) ** 0.5


def area(self):
    return abs(self.rightdown.x - self.topleft.x) * abs(self.topleft.y - self.rightdown.y)

Rectangle.area = area

x = Rectangle(Point(10,0), Point(0,8))
print("До:", x.__class__)
print(x)
print("Area =", x.area())

x.__class__ = Segment
print("После:", x.__class__)
print(x)
print("Length =", x.length())
