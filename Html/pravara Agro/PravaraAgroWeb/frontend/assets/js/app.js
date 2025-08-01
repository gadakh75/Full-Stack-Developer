fetch('http://localhost:5000/api/bills', {headers:{'Authorization':'Bearer YOUR_TOKEN'}})
  .then(r=>r.json())
  .then(data=>{
    const ctx=document.getElementById('salesChart').getContext('2d');
    new Chart(ctx,{type:'bar',data:{labels:['Jan','Feb'],datasets:[{label:'Sales',data:[12,19]}]}});
  })
  .catch(err=>console.error(err));
