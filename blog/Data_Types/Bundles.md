# Thoughts
When working with creating the bundle struct i want to try encompas all recursive properties without having to implement a dynamic list since it would restrict memory footprint.  


Upon recieving the message if it contains a bunde just sum the known syte offset then sum the rest of the known size headers to get total memory to allocate.

# Questions

- Do bundles execute upon finishing or is it run procedually upon reciving each input 