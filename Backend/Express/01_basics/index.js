const express = require('express');

const app = express();

app.get('/',(req,res)=>{
    res.send("server is listening")
})

app.post('/header',(req,res)=>{
    console.log(req.headers.name)
    res.send(req.headers.name);
})

app.post('/query/:name',(req,res)=>{
    console.log(req.query.name)
    res.send(req.query.name);
})

app.listen(4000,(req,res)=>{
  console.log("server is listening in 400")
})
