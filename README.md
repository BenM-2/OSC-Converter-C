# OSC Implementation-C

This is my attempt at understanding how OSC works and how to translate messages to and from Open Sound Control (OSC). This implementation is based off of the specification found at [OSC spec 1_0](https://opensoundcontrol.stanford.edu/spec-1_0.html).


# Spec Questions

within the type tag string does the type tag provide the explicit size of the data held within or is it a type specifier in order. for example 

/a/b/c/foo,isf

does the ,isf mean its explicitly 8 byte int followed by an 8 byte osc-string and then 8 bytes of float or does it just imply that there is an int followed by a osc-string then a float