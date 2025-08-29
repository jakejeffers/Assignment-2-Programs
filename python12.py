x = 10
def f():
    x = "ten"     # new local binds to a string
    return x
print(f(), type(f()))
